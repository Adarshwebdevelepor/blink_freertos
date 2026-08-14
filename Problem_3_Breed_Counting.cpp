#include<bits/stdc++.h>
using namespace std;

int main(){
    freopen("bcount.in", "r", stdin);
    freopen("bcount.out", "w", stdout);
    int n,q;
    cin>>n>>q;
    vector<int> vec(n);
    for(int i=0;i<n;i++) cin>>vec[i];
    vector<int> a(n),b(n),c(n);
    if(vec[0]==1) a[0]=1;
    else if(vec[0]==2) b[0]=1;
    else c[0]=1;
    // for(int i=0;i<n;i++) cout<<vec[i]<<" ";
    // cout<<endl;
    for(int i=1;i<n;i++){
        if(vec[i]==1) {
            a[i]=a[i-1]+1;
            b[i]=b[i-1];
            c[i]=c[i-1];
        }
        else if(vec[i]==2) {
            a[i]=a[i-1];
            b[i]=b[i-1]+1;
            c[i]=c[i-1];
        }
        else {
            a[i]=a[i-1];
            b[i]=b[i-1];
            c[i]=c[i-1]+1;
        }
    }
    // for(auto x:a) cout<<x<<" ";
    // cout<<endl;
    // for(auto y:b) cout<<y<<" ";
    // cout<<endl;
    // for(auto z:c) cout<<z<<" ";
    // cout<<endl;
    while(q--){
        int x,y;
        cin>>x>>y;
        cout<<a[y-1]-(x-2>=0 ? a[x-2]:0)<<" ";
        cout<<b[y-1]-(x-2>=0 ? b[x-2]:0)<<" ";
        cout<<c[y-1]-(x-2>=0 ? c[x-2]:0)<<endl;
    }
    return 0;
}