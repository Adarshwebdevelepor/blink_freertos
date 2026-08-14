#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n,m;
        cin>>n>>m;
        vector<vector<int>> vec(n,vector<int>(m));
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++) cin>>vec[i][j];
        }
        int sm=1e4;
        int neg=0;
        int sum=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                sum+=abs(vec[i][j]);
                sm=min(sm,abs(vec[i][j]));
                if(vec[i][j]<0) neg++;
            }
        }
        if(neg%2!=0) cout<<sum-2*sm<<endl;
        else cout<<sum<<endl;
        


    }
}