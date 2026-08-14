#include<bits/stdc++.h>
using namespace std;

int main(){
    int m;
    cin>>m;
    vector<string> vec(m);
    for(int i=0;i<m;i++) cin>>vec[i];
    int n=vec[0].size();
    priority_queue<tuple<int,pair<int,int>,int,int>> pq;
    vector<vector<vector<vector<int>>>> isvisited(m,vector<vector<vector<int>>>(n,vector<vector<int>>(2,vector<int>(2))));
    pq.push({0,{0,0},0,0});
    while(!pq.empty()){
        int l=get<0>(pq.top());
        int r=get<1>(pq.top()).first;
        int c=get<1>(pq.top()).second;
        int ug=get<2>(pq.top());
        int uw=get<3>(pq.top());
        pq.pop();
        if(r==m-1 and c==n-1) return l;
        
    }
}