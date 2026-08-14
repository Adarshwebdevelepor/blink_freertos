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
        int i=0;
        int j=n-1;
        int res=1e7;
        int count=0;
        int trig=1;
        char ch;
        while(i<j){
            if(s[i]==s[j]){
                i++;
                j--;
            }
            else if(trig){
                ch=s[i];
                i++;
                trig=0;
                count++;
            }
            else if(s[i]==ch) {
                i++;
                count++;
            }
            else if(s[j]==ch) {
                j--;
                count++;
            }
            else break;
        }
        if(i>=j) res=count;
        count=0;
        trig=1;
        i=0;
        j=n-1;
        while(i<j){
            if(s[i]==s[j]){
                i++;
                j--;
            }
            else if(trig){
                ch=s[j];
                j--;
                trig=0;
                count++;
            }
            else if(s[i]==ch) {
                i++;
                count++;
            }
            else if(s[j]==ch) {
                j--;
                count++;
            }
            else break;
        }
        if(i>=j) res=min(res,count);
        if(res==1e7) cout<<-1<<endl;
        else cout<<res<<endl;
    }
}