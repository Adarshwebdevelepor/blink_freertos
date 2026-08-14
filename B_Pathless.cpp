#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n,s;
        cin>>n>>s;
        ll sm=0;
        unordered_map<int,int> unmp;
        for(int i=0;i<n;i++){
            int a;
            cin>>a;
            unmp[a]++;
            sm+=a;
        }
        if(sm>s){
            for(auto x:unmp){
                for(int j=0;j<x.second;j++) cout<<x.first<<" "; 
            }
            cout<<endl;
            continue;
        }
        else if(sm==s){
            cout<<-1<<endl;
            continue;
        }
        ll dif=s-sm;
        if(dif!=1){
            cout<<-1<<endl;
            continue;
        }
        for(int i=0;i<unmp[0];i++) cout<<0<<" ";
        for(int i=0;i<unmp[2];i++) cout<<2<<" ";
        for(int i=0;i<unmp[1];i++) cout<<1<<" ";
        cout<<endl;

    }
}