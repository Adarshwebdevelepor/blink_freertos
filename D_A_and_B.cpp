#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        string s;
        cin>>s;
        int apre[n];
        int bpre[n];
        int a,b;
        a=b=0;
        bpre[0]=(s[0]=='b'?1:0);
        apre[0]=(s[0]=='a'?1:0);
        for(int i=1;i<n;i++){
            if(s[i]=='a') {
                apre[i]=apre[i-1]+1;
                bpre[i]=bpre[i-1];
            }
            else {
                bpre[i]=bpre[i-1]+1;
                apre[i]=apre[i-1];
            }

        }
        int apost[n];
        int bpost[n];
        apost[n-1]=(s[n-1]=='a'?1:0);
        bpost[n-1]=(s[n-1]=='b'?1:0);
        for(int i=n-2;i>=0;i--){
            if(s[i]=='a'){
                apost[i]=apost[i+1]+1;
                bpost[i]=bpost[i+1];
            }
            else{
                apost[i]=apost[i+1];
                bpost[i]=bpost[i+1]+1;
            }
        }
        ll ares=0;
        ll bres=0;
        for(int i=0;i<n;i++){
            if(s[i]=='a'){
                ares+=min(bpre[i],bpost[i]);
            }
            else{
                bres+=min(apre[i],apost[i]);
            }
        }
        cout<<min(ares,bres)<<endl;
    }
}