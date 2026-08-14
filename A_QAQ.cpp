#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    string s;
    cin>>s;
    int tqsm=0;
    int tasm=0;
    int res=0;
    for(int i=0;i<s.size();i++){
        if(s[i]!='Q' and s[i]!='A') continue;
        if(s[i]=='Q'){
            tqsm++;
            res+=tasm;
        }
        else{
            tasm+=tqsm;
        }
    }
    cout<<res<<endl;
}