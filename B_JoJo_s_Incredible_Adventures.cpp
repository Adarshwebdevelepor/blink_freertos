#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        string s;
        cin>>s;
        int i=s.size()-1;
        long long count=0;
        long long maxi=0;
        for(int i=0;i<s.size();i++){
            if(s[i]=='1') count++;
            else break;
        }
        for(int i=s.size()-1;i>=0;i--){
            if(s[i]=='1') count++;
            else break;
        }
        maxi=count;
        // cout<<maxi<<endl;
        count=0;
        for(int i=0;i<s.size();i++){
            if(s[i]=='1') {
                count++;
                maxi=max(maxi,count);
            }
            else{
                count=0;
            }
        }
        // cout<<maxi<<endl;
        if(maxi>=s.size()){
            maxi=s.size();
            cout<<maxi*maxi<<endl;
            continue;
        }
        long long res=0;
        for(int i=1;i<=maxi;i++){
            res=max((maxi-i+1)*i,res);
        }
        cout<<res<<endl;
    }
}