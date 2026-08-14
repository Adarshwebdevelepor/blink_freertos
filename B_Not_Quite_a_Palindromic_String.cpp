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
        int z=0;
        int o=0;
        for(int i=0;i<n;i++) {
            if(s[i]=='0')z++;
            else o++;
        }
        bool res=false;
        int count=0;
        for(int i=0;i<k;i++){
            if(o>=z and o>1){
                o=o-2;
                count=count+2;
            }
            else if(z>o and z>1){
                z=z-2;
                count=count+2;
            }
            else break;

        }
        if(count==2*k and z==o) res=true;
        if(res) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
}