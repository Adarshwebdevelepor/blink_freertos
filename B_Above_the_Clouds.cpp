#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        unordered_set<char> unst;
        int n;
        cin>>n;
        string s;
        cin>>s;
        unst.insert(s[0]);
        int trig=0;
        for(int i=1;i<n-1;i++){
            if(unst.find(s[i])!=unst.end() or s[i]==s[n-1]){
                trig=1;
                break;
            }
            else unst.insert(s[i]);
        }
        if(trig==0){
            cout<<"No"<<endl;
        }
        else cout<<"Yes"<<endl;
    }
}