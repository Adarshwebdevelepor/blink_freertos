#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        unordered_map<int,int> unmp;
        for(int i=0;i<n;i++){
            int x;
            cin>>x;
            unmp[x]++;
        }
        vector<ll> sm(unmp.size());
        int ind=0;
        for(auto x:unmp){
            sm[ind++]=x.second;
        }
        sort(sm.begin(),sm.end());
        // for(int i=0;i<sm.size();i++) cout<<sm[i]<<" ";
        // cout<<endl;
        ll res=0;
        int prev=1e6;
        for(int i=sm.size()-1;i>=0;i--){
            if(sm[i]<prev){
                res+=sm[i];
                prev=sm[i];
            }
            else{
                prev--;
                res+=prev;
            }
            if(prev==1) break;
        }
        cout<<res<<endl;
    }
}