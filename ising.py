import numpy as np
import matplotlib.pyplot as plt
from matplotlib.backends.backend_pdf import PdfPages
import os, time

L = 16
J = 1.0
kB = 1.0
seed = 42
T_min, T_max, T_step = 1.5, 3.5, 0.15
equil_steps = 300
measure_steps = 700
out_dir = "ising_result"
pdf_name = "ising_report.pdf"

np.random.seed(seed)
os.makedirs(out_dir, exist_ok=True)
N = L * L
T_vals = np.arange(T_min, T_max + 1e-9, T_step)

def make_spin(L):
    return np.where(np.random.rand(L, L) < 0.5, 1, -1)

def energy(spin):
    return -J * np.sum(spin * (np.roll(spin, -1, 0) + np.roll(spin, -1, 1)))

def magnet(spin):
    return spin.sum()

def sweep(spin, beta):
    for _ in range(N):
        i = np.random.randint(0, L)
        j = np.random.randint(0, L)
        s = spin[i, j]
        n = spin[(i-1)%L, j] + spin[(i+1)%L, j] + spin[i, (j-1)%L] + spin[i, (j+1)%L]
        dE = 2 * J * s * n
        if dE <= 0 or np.random.rand() < np.exp(-beta * dE):
            spin[i, j] = -s
    return spin

E_list, M_list, C_list, X_list = [], [], [], []
start = time.time()

for T in T_vals:
    beta = 1 / (kB * T)
    spin = make_spin(L)
    for _ in range(equil_steps):
        sweep(spin, beta)
    energies, mags = [], []
    for _ in range(measure_steps):
        sweep(spin, beta)
        energies.append(energy(spin))
        mags.append(magnet(spin))
    energies, mags = np.array(energies), np.array(mags)
    E_mean = energies.mean()
    M_abs = np.mean(np.abs(mags))
    C_val = energies.var() / (kB * T**2)
    X_val = mags.var() / (kB * T)
    E_list.append(E_mean / N)
    M_list.append(M_abs / N)
    C_list.append(C_val / N)
    X_list.append(X_val / N)
    print(f"T={T:.2f}  E/N={E_mean/N:+.4f}  |M|/N={M_abs/N:.4f}")

def savefig(x, y, xl, yl, title, name):
    plt.figure(figsize=(6,4))
    plt.plot(x, y, 'o-')
    plt.xlabel(xl)
    plt.ylabel(yl)
    plt.title(title)
    plt.grid()
    plt.tight_layout()
    path = os.path.join(out_dir, name)
    plt.savefig(path, dpi=200)
    plt.close()
    return path

p1 = savefig(T_vals, E_list, "Temperature", "Energy per spin", "Energy vs T", "energy.png")
p2 = savefig(T_vals, M_list, "Temperature", "|Magnetization| per spin", "Magnetization vs T", "mag.png")
p3 = savefig(T_vals, C_list, "Temperature", "Specific heat per spin", "Specific Heat vs T", "C.png")
p4 = savefig(T_vals, X_list, "Temperature", "Susceptibility per spin", "Susceptibility vs T", "chi.png")

with PdfPages(os.path.join(out_dir, pdf_name)) as pdf:
    fig = plt.figure(figsize=(8.27, 11.69))
    plt.axis('off')
    text = f"""2D Ising Monte Carlo Simulation
Lattice: {L}x{L}, J={J}, kB={kB}
T range: {T_min}-{T_max}
Equilibration: {equil_steps}, Measurement: {measure_steps}

Energy, magnetization, specific heat, and susceptibility
are computed using Metropolis algorithm.

Energy decreases and magnetization vanishes near Tc≈2.27.
Specific heat and susceptibility show peaks around Tc,
indicating a phase transition from ordered to disordered state."""
    plt.text(0.05, 0.95, text, va='top', wrap=True, fontsize=10)
    pdf.savefig(); plt.close()
    for img in [p1, p2, p3, p4]:
        pdf.savefig(plt.figure(figsize=(6,4)))
        plt.imshow(plt.imread(img))
        plt.axis('off')
        pdf.savefig(); plt.close()

print("PDF generated at:", os.path.join(out_dir, pdf_name))
