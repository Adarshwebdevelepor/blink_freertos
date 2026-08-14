#include<bits/stdc++.h>
using namespace std;
#define ll long long
vector<int> vec[100001];
vector<int> vect[100001];
bool isvis[100001];

void dfs(int node,stack<int>&st){
    isvis[node]=1;
    st.push(node);
    for(auto x:vec[node]){
        if(!isvis[x]){
            dfs(x,st);
        }
    }
}

void ndfs(int node,int sze,vector<int>&res){
    isvis[node]=1;
    res[node]=sze;
    for(auto x:vec[node]){
        if(!isvis[x]){
            ndfs(x,sze,res);
        }
    }
}

int main(){
    int n,m;
    cin>>n>>m;
    memset(isvis,0,sizeof(isvis));
    for(int i=0;i<m;i++){
        int a,b;
        cin>>a>>b;
        vec[a].push_back(b);
        vect[b].push_back(a);
    }
    stack<int> st;
    for(int i=1;i<=n;i++){
        if(!isvis[i]) dfs(i,st);
    }
    // while(!st.empty()){
    //     cout<<st.top()<<endl;
    //     st.pop();
    // }
    // for(int i=1;i<=n;i++) cout<<isvis[i]<<" ";
    // cout<<endl;
    for(int i=1;i<=n;i++) isvis[i]=0;
    // for(int i=1;i<=n;i++) cout<<isvis[i]<<" ";
    // cout<<endl;
    int sze=0;
    vector<int> res(n+1);
    while(!st.empty()){
        int node=st.top();
        st.pop();
        if(!isvis[node]){
            // cout<<"@"<<endl;
            sze++;
            ndfs(node,sze,res);
        }
    }
    cout<<sze<<endl;
    for(int i=1;i<=n;i++) cout<<res[i]<<" ";
    cout<<endl;
}