#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    freopen("lazy.in", "r", stdin);
    freopen("lazy.out", "w", stdout);
    int n,s;
    cin>>n>>s;
    vector<vector<ll>> vec(n,vector<ll>(n));
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++) cin>>vec[i][j];
    }
    vector<vector<ll>> uptod(n,vector<ll>(n));
    for(int i=0;i<n;i++) uptod[0][i]=vec[0][i];
    for(int i=1;i<n;i++){
        for(int j=0;j<n;j++) uptod[i][j]=uptod[i-1][j]+vec[i][j];
    }
    vector<vector<ll>> dtoup(n,vector<ll>(n));
    for(int i=0;i<n;i++) dtoup[n-1][i]=vec[n-1][i];
    for(int i=n-2;i>=0;i--){
        for(int j=0;j<n;j++) dtoup[i][j]=dtoup[i+1][j]+vec[i][j];
    }
    ll maxi=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            ll temp=0;
            for(int k=0;k<=s;k++){
                int c=j-k;
                if(c<0) break;
                int r=i-s+k-1;
                if(r>=0) temp+=(uptod[i][c]-uptod[r][c]);
                else temp+=uptod[i][c];
                r=i+s-k+1;
                if(r<n and i+1<n) temp+=(dtoup[i+1][c]-dtoup[r][c]);
                else if(i+1<n) temp+=dtoup[i+1][c];
            }
            for(int k=1;k<=s;k++){
                int c=j+k;
                if(c>=n) break;
                int r=i-s+k-1;
                if(r>=0) temp+=(uptod[i][c]-uptod[r][c]);
                else temp+=uptod[i][c];
                r=i+s-k+1;
                if(r<n and i+1<n) temp+=(dtoup[i+1][c]-dtoup[r][c]);
                else if(i+1<n) temp+=dtoup[i][c];
            }
            maxi=max(maxi,temp);
        }
    }
    cout<<maxi<<endl;
    return 0;
}