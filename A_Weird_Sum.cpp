#include<bits/stdc++.h>
using namespace std;

int main(){
    long long n,m;
    cin>>n>>m;
    map<int,vector<vector<long long>>> unmp;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            long long x;
            cin>>x;
            if(unmp.find(x)!=unmp.end()){
                unmp[x][0].push_back(i+1);
                unmp[x][1].push_back(j+1);
            }
            else{
                unmp[x]=vector<vector<long long>>(2);
                unmp[x][0].push_back(i+1);
                unmp[x][1].push_back(j+1);
            }
        }
    }
    long long res=0;
    for(auto x:unmp){
        sort(unmp[x.first][0].begin(),unmp[x.first][0].end());
        sort(unmp[x.first][1].begin(),unmp[x.first][1].end());
        long long sze=unmp[x.first][0].size();
        for(int j=unmp[x.first][0].size()-1;j>0;j--){
            long long dis=unmp[x.first][0][j]-unmp[x.first][0][j-1];
            res+=(dis*j*(sze-j));
        }
        // cout<<res<<endl;
        for(int j=unmp[x.first][1].size()-1;j>0;j--){
            long long dis=unmp[x.first][1][j]-unmp[x.first][1][j-1];
            res+=(dis*j*(sze-j));
        }
        // cout<<res<<endl;
    }
    cout<<res<<endl;
}