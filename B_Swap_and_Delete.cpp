#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        string s;
        cin>>s;
        int z=0;
        int o=0;
        for(int i=0;i<s.size();i++){
            if(s[i]=='0')z++;
            else o++;
        }
        int i=0;
        while(i<s.size()){
            if(s[i]=='1' and z>0) z--;
            else if(s[i]=='0' and o>0) o--;
            else break;
            i++;
        }
        cout<<s.size()-i<<endl;
    }
}