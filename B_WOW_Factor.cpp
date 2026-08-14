#include<bits/stdc++.h>
using namespace std;

int main(){
    string s;
    cin>>s;
    int n=s.size();
    vector<int> pre(n);
    vector<int> suf(n);
    for(int i=1;i<n;i++){
        if(s[i]=='o' or s[i-1]=='o') pre[i]=pre[i-1];
        else pre[i]=pre[i-1]+1;
    }
    for(int i=n-2;i>=0;i--){
        if(s[i]=='o' or s[i+1]=='o') suf[i]=suf[i+1];
        else suf[i]=suf[i+1]+1;
    }
    long long res=0;
    for(int i=0;i<n;i++){
        if(s[i]=='o'){
            long long temp=(long long)pre[i]*suf[i];
            res+=temp;
            // cout<<temp<<endl;
        }
    }
    cout<<res<<endl;
}