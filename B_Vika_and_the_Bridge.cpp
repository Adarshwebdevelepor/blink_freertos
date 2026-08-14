#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n,k;
        cin>>n>>k;
        vector<int> c(n);
        for(int i=0;i<n;i++) cin>>c[i];
        vector<vector<int>> vec(k+1);
        for(int i=0;i<n;i++) vec[c[i]].push_back(i);
        int res=1e6;
        // for(int i=1;i<=k;i++){
        //     for(int j=0;j<vec[i].size();j++) cout<<vec[i][j]<<" ";
        //     cout<<endl;
        // }
        for(int i=1;i<=k;i++){
            if(vec[i].empty()) continue;
            int temp=min(vec[i][0],n-vec[i][vec[i].size()-1]-1);
            int maxi1=max(vec[i][0],n-vec[i][vec[i].size()-1]-1);
            for(int j=1;j<vec[i].size();j++){
                if(vec[i][j]-vec[i][j-1]-1>=maxi1){
                    temp=maxi1;
                    maxi1=vec[i][j]-vec[i][j-1]-1;
                }
                else if(vec[i][j]-vec[i][j-1]-1>temp) temp=vec[i][j]-vec[i][j-1]-1;
            }
            // cout<<maxi1<<" -- "<<temp<<endl;
            res=min(res,max(maxi1/2,temp));
            // cout<<res<<endl;
        }
        cout<<res<<endl;
    }
}