#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n,m;
        cin>>n>>m;
        vector<vector<int>> vec(n,vector<int>(m));
        int maxi=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++) {
                cin>>vec[i][j];
                maxi=max(maxi,vec[i][j]);
            }
        }
        vector<pair<int,int>> ind;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(vec[i][j]==maxi){
                    ind.push_back({i,j});
                }
            }
        }
        if(ind.size()<3){
            cout<<maxi-1<<endl;
            continue;
        }
        int r1,c1,r2,c2;
        r2=-1,c2=-1;
        r1=ind[0].first;
        c1=ind[0].second;
        for(auto x:ind){
            if(x.first!=r1 and x.second!=c1){
                r2=x.first;
                c2=x.second;
                break;
            }
        }
        if(r2==-1 and c2==-1){
            cout<<maxi-1<<endl;
            continue;
        }
        int count=2;
        for(auto x:ind){
            if(x.first==r1 and x.second==c1) continue;
            else if(x.first==r2 and x.second==c2) continue;
            if(x.first==r1) count++;
            else if(x.second==c2) count++;
        }
        if(count==ind.size()){
            cout<<maxi-1<<endl;
            continue;
        }
        count=2;
        for(auto x:ind){
            if(x.first==r1 and x.second==c1) continue;
            else if(x.first==r2 and x.second==c2) continue;
            if(x.first==r2) count++;
            else if(x.second==c1) count++;
        }
        if(count==ind.size()){
            cout<<maxi-1<<endl;
            continue;
        }
        cout<<maxi<<endl;
    }
}