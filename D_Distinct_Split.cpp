#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        string s;
        cin>>s;
        set<char> st1;
        set<char> st2;
        vector<int> pre(n);
        vector<int> suf(n);
        for(int i=0;i<n;i++){
            st1.insert(s[i]);
            pre[i]=st1.size();
        }
        for(int j=n-1;j>=0;j--){
            st2.insert(s[j]);
            suf[j]=st2.size();
        }
        int res=0;
        for(int i=1;i<n;i++){
            res=max(res,pre[i-1]+suf[i]);
        }
        cout<<res<<endl;
    }
}