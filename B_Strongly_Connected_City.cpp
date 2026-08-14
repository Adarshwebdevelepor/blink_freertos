#include<bits/stdc++.h>
using namespace std;
#define ll long long
vector<int> vec[401];
int trig=0;

void dfs(int node,unordered_set<int> &unst,vector<bool> &isvisited){
    unst.insert(node);
    isvisited[node]=true;
    for(auto x:vec[node]) {
        if(isvisited[x]) continue;
        dfs(x,unst,isvisited);
    }
}

int main(){
    int n,m;
    cin>>n>>m;
    string r;
    cin>>r;
    string c;
    cin>>c;
    for(int i=0;i<n;i++){
        int row=m*i;
        if(r[i]=='>'){
            for(int j=1;j<m;j++){
                vec[row+j-1].push_back(row+j);
            }
        }
        else{
            for(int j=m-2;j>=0;j--){
                vec[row+j+1].push_back(row+j);
            }
        }
    }
    for(int j=0;j<m;j++){
        if(c[j]=='v'){
            for(int i=1;i<n;i++){
                vec[m*(i-1)+j].push_back(m*i+j);
            }
        }
        else{
            for(int i=n-2;i>=0;i--){
                vec[m*(i+1)+j].push_back(m*i+j);
            }
        }
    }
    // for(int i=0;i<n*m;i++){
    //     cout<<i<<" -> ";
    //     for(auto x:vec[i]) cout<<x<<" ";
    //     cout<<endl;
    // }
    for(int i=0;i<n*m;i++){
        unordered_set<int> unst;
        vector<bool> isvisited(n*m);
        dfs(i,unst,isvisited);
        if(unst.size()<(n*m)) trig=1;
    }
    if(trig==1) cout<<"NO"<<endl;
    else cout<<"YES"<<endl;
}