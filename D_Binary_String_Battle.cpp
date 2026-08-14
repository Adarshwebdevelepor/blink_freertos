#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n,k;
        cin>>n>>k;
        string s;
        cin>>s;
        // cout<<s<<endl;
        int o=0;
        for(int i=0;i<n;i++){
            if(s[i]=='1')o++;
        }
        if(o<=k or k>n/2) cout<<"Alice"<<endl;
        else cout<<"Bob"<<endl;
            
        
    }
}