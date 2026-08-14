#include<bits/stdc++.h>
using namespace std;
#define ll long long 
vector<int> vec[200001];
bool isvisited[200001];
int maxi=0;

int solve(int node){
    isvisited[node]=true;
    vector<int> temp;
    temp.push_back(0);
    for(int i=0;i<(int) vec[node].size();i++){
       if(isvisited[vec[node][i]]) continue;
       temp.push_back(solve(vec[node][i])+1); 
    }
    sort(temp.begin(),temp.end(),greater<int>());
    maxi=max(maxi,temp[0]+(temp.size()>1?temp[1]:0));
    // cout<<node<<" -> ";
    // for(auto x:temp) cout<<x<<" ";
    // cout<<endl;
    return temp[0];
}

int main(){
    int n;
    cin>>n;
    memset(vec,false,n+1);
    for(int i=0;i<n-1;i++){
        int a,b;
        cin>>a>>b;
        vec[a].push_back(b);
        vec[b].push_back(a);
    }
    if(n==1){
        cout<<0<<endl;
        return 0;
    }
    solve(1);
    cout<<maxi<<endl;
}