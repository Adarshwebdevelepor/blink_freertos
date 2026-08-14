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
        string ns=s;
        sort(s.begin(),s.end());
        int res=0;
        for(int i=0;i<n;i++){
            if(s[i]!=ns[i]) res++;
        }
        cout<<res/2<<endl;
    }
}