#include<bits/stdc++.h>
using namespace std;


int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        vector<vector<long long>> vec(n);
        for(int i=0;i<n;i++){
            int m;
            cin>>m;
            for(int j=0;j<m;j++){
                long long x;
                cin>>x;
                vec[i].push_back(x);
            }
        }
        long long res=0;
        long long mini1=1e10;
        long long mini2=1e10;
        for(int i=0;i<n;i++){
            sort(vec[i].begin(),vec[i].end());
            mini1=min(mini1,vec[i][1]);
            mini2=min(mini2,vec[i][0]);
            res=res+vec[i][1];
        }
        res=res-(mini1-mini2);
        cout<<res<<endl;
    }
}