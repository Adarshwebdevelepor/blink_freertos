#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        string a;
        cin>>a;
        int m;
        cin>>m;
        string b;
        cin>>b;
        string c;
        cin>>c;
        string s="";
        string e="";
        for(int i=0;i<m;i++){
            if(c[i]=='V') s=s+b[i];
            else e=e+b[i];
        }
        reverse(s.begin(),s.end());
        cout<<s<<a<<e<<endl;
    }
}