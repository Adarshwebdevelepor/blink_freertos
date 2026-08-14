#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        long long l,r;
        cin>>l>>r;
        string s1=to_string(l);
        string s2=to_string(r);
        int trig=0;
        int count=0;
        for(int i=0;i<s1.size();i++){
            if(trig==0 and s1[i]==s2[i]) count+=2;
            else if(trig==0 and s1[i]!=s2[i]){
                if((s2[i]-'0')-(s1[i]-'0')==1){
                    count++;
                    trig=1;
                }
                else break;
            }
            else if(trig==1 and (s1[i]-'0')==9 and s2[i]=='0'){
                count++;
            }
            else break;
        }
        cout<<count<<endl;
    }
}