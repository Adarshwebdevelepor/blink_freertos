#include<bits/stdc++.h>
using namespace std;
#define ll long long 

void dfs(int node,vector<vector<int>>&vec,vector<bool> &isvisited,set<int>&st,int &trig,vector<int>&sorted){
    st.insert(node);
    isvisited[node]=true;
    for(auto x:vec[node]){
        if(st.find(x)!=st.end()) trig=1;
        if(isvisited[x]) continue;
        dfs(x,vec,isvisited,st,trig,sorted);
    }
    st.erase(node);
    sorted.push_back(node);
}

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n,m;
        cin>>n>>m;
        vector<vector<int>> vec(n+1);
        vector<pair<int,int>> edges;
        for(int i=0;i<m;i++){
            ll t,a,b;
            cin>>t>>a>>b;
            if(t==1){
                vec[a].push_back(b);
            }
            else edges.push_back({a,b});
        }
        // for(int i=0;i<n+1;i++){
        //     if(vec[i].size()==0) continue;
        //     cout<<i<<" -> ";
        //     for(int j=0;j<vec[i].size();j++) cout<<vec[i][j]<<" ";
        //     cout<<endl;
        // }
        vector<bool> isvisited(n+1);
        int trig=0;
        vector<int> sorted;
        for(int i=1;i<=n;i++){
            if(isvisited[i]) continue;
            set<int> st;
            dfs(i,vec,isvisited,st,trig,sorted);
        }

        vector<int> pos(n+1);
        for(int i=0;i<n;i++){
            pos[sorted[i]]=i;
        }
        if(trig){
            cout<<"NO"<<endl;
            continue;
        }
        cout<<"YES"<<endl;
        for(int i=1;i<n+1;i++){
            for(int j=0;j<vec[i].size();j++){
                cout<<i<<" "<<vec[i][j]<<endl;
            }
        }
        for(int i=0;i<edges.size();i++){
            if(pos[edges[i].first]<pos[edges[i].second]){
                cout<<edges[i].second<<" "<<edges[i].first<<endl;
            }
            else cout<<edges[i].first<<" "<<edges[i].second<<endl;
        }
    }
}