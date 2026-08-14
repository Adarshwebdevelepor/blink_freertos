#include<bits/stdc++.h>
using namespace std;
#define ll long long

long long solve(string &str,int ind,int cap,ll maxi){
    if(ind==str.size()) return maxi;
    int limit=(cap?str[ind]:9);
    ll res=1;
    for(int i=ind;i<str.size();i++){
        ll temp=1;
        for(int j=1;j<=limit;j++){
            temp=solve(str,i+1,(cap and i==limit?true:false),maxi*j);
            res=max(res,temp);
        }
    }
    return res;
}

int main(){
    long long n;
    cin>>n;
    string str=to_string(n);
    ll res=solve(str,0,true,1);
    cout<<res<<endl;
}