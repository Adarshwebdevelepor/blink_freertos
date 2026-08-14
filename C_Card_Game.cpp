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
        if(s[0]=='A' and s[n-1]=='A') cout<<"Alice"<<endl;
        else if(s[0]=='B' and s[n-1]=='B') cout<<"Bob"<<endl;
        else if(s[0]=='A' and s[n-1]=='B'){
            if(n==2) {
                cout<<"Alice"<<endl;
                continue;
            }
            int b=0;
            for(int i=1;i<n-1;i++){
                if(s[i]=='B') b++;
            }
            if(b==0) cout<<"Alice"<<endl;
            else cout<<"Bob"<<endl;
        }
        else{
            if(n==2){
                cout<<"Bob"<<endl;
                continue;
            }
            if(s[n-2]=='A') cout<<"Alice"<<endl;
            else cout<<"Bob"<<endl;
        }
    }
}