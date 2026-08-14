#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        string s;
        cin>>s;
        int n=s.size();
        int temp=0;
        int o=0;
        int z=0;
        for(int i=0;i<n;i++){
            if(s[i]=='1')o++;
            else z++;
        }
        while(o>0 and z>0){
            temp++;
            z--;
            o--;
        }
        if(temp%2!=0)cout<<"DA"<<endl;
        else cout<<"NET"<<endl;
    }
}