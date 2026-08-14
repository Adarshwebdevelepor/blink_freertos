#include<bits/stdc++.h>
using namespace std;
vector<int> vec[100001];
vector<int> vect[100001];
bool isvis[100001];

void dfs(int node,stack<int>&st){
    isvis[node]=1;
    for(auto x:vec[node]){
        if(!isvis[x]){
            dfs(x,st);
        }
    }
    st.push(node);
}

void ndfs(int node){
    isvis[node]=1;
    for(auto x:vect[node]){
        if(!isvis[x]){
            ndfs(x);
        }
    }
}

int main(){
    int n,m;
    cin>>n>>m;
    memset(isvis,0,n+1);
    for(int i=0;i<m;i++){
        int a,b;
        cin>>a>>b;
        vec[a].push_back(b);
        vect[b].push_back(a); 
    }
    stack<int> st;
    for(int i=1;i<=n;i++){
        if(!isvis[i]){
            dfs(i,st);
        }
    }
    for(int i=1;i<=n;i++) isvis[i]=0;
    int a,b;
    int sze=0;
    while(!st.empty()){
        int node=st.top();
        st.pop();
        if(!isvis[node]){
            sze++;
            if(sze<2){
                a=node;
            }
            else{
                b=node;
                break;
            }
            ndfs(node);
        }
    }
    if(sze==2){
        cout<<"NO"<<endl;
        cout<<b<<" "<<a<<endl;
    }
    else cout<<"YES"<<endl;
}