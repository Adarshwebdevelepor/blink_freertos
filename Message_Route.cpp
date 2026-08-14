#include<bits/stdc++.h>
using namespace std;
vector<bool> isvisited(1e5+1,false);
vector<int> path(1e5+1);

int main(){
    int n,m;
    cin>>n>>m;
    unordered_map<int,vector<int>> unmp;
    for(int i=0;i<m;i++){
        int a,b;
        cin>>a>>b;
        unmp[a].push_back(b);
        unmp[b].push_back(a);
    }
    queue<int> qu;
    qu.push(1);
    isvisited[1]=true;
    int trig=0;
    while(!qu.empty()){
        int temp=qu.front();
        qu.pop();
        for(auto y:unmp[temp]){
            if(isvisited[y]==false){
                path[y]=temp;
                isvisited[y]=true;
                qu.push(y);
            }
            if(y==n){
                trig=1;
                break;
            }
        }
        if(trig) break;
    }
    if(trig==0){
        cout<<"IMPOSSIBLE"<<endl;
        return 0;
    }
    vector<int> res;
    int cur=n;
    while(cur!=1){
        res.push_back(cur);
        cur=path[cur];
    }
    res.push_back(1);
    cout<<res.size()<<endl;
    for(int i=res.size()-1;i>=0;i--) cout<<res[i]<<" ";
    cout<<endl;
}