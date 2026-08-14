#include<bits/stdc++.h>
using namespace std;
#define ll long long
unordered_map<int,vector<int>> unmp;
vector<int> cnt(2001);

int getres(int node){
    // cout<<node<<endl;
    vector<int> temp;
    temp.push_back(1);
    for(auto x:unmp[node]){
        if(cnt[x]!=0) temp.push_back(cnt[x]+1);
        else temp.push_back(getres(x)+1);
    }
    // if(node==5) cout<<"@"<<temp[0]<<endl;
    return cnt[node]=*max_element(temp.begin(),temp.end());
}

int main(){
    int n;
    cin>>n;
    for(int i=1;i<=n;i++){
        int a;
        cin>>a;
        if(a==-1) continue;
        unmp[a].push_back(i);
    }
    int maxi=0;
    for(int i=1;i<=n;i++){
        if(cnt[i]!=0) continue;
        getres(i);
        maxi=max(cnt[i],maxi);
    }
    // for(int i=1;i<=n;i++) cout<<cnt[i]<<" ";
    // cout<<endl;
    cout<<maxi<<endl;
}