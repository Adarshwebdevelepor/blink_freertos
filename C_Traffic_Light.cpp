#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        char ch;
        cin>>ch;
        string s;
        cin>>s;
        queue<int> qu;
        for(int i=0;i<s.size();i++) if(s[i]==ch) qu.push(i);
        s=s+s;
        vector<int> vec(s.size());
        for(int i=s.size()-1;i>=0;i--){
            if(s[i]=='g') vec[i]=i;
            else if(i==s.size()-1) vec[i]=0;
            else vec[i]=vec[i+1];
        }
        int res=0;
        while(!qu.empty()){
            int x=qu.front();
            qu.pop();
            res=max(res,vec[x]-x);
        }
        cout<<res<<endl;
    }
}