#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        string p,s;
        cin>>p>>s;
        int i1,j1,i2,j2;
        i1=i2=j1=j2=0;
        int trig=0;
        if(p[0]!=s[0]) return -1;
        while(j2<s.size() and j1<p.size()){
            while(j1<p.size() and p[j1]==p[i1]){
                j1++;
            }
            int temp1=j1-i1;
            i1=j1;
            while(j2<s.size() and s[j2]==s[i2]){
                j2++;
            }
            int temp2=j2-i2;
            i2=j2;
            if(temp2>=temp1 and temp2<=2*temp1){}
            else{
                cout<<"NO"<<endl;
                trig=1;
                break;
            }
        }
        if(trig==0 and j1==p.size() and j2==s.size()) cout<<"YES"<<endl;
        else if(trig==0) cout<<"NO"<<endl;
    }
}