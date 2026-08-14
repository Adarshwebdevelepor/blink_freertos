#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n,m;
        cin>>n>>m;
        bool ch=false;
        vector<int> b(m);
        for(int i=0;i<m;i++) cin>>b[i];
        int maxi=b[0];
        for(int i=1;i<m;i++){
            if(b[i]<=b[i-1]) ch=true;
            maxi=max(maxi,b[i]);
        }
        
        if(ch) cout<<1<<endl;
        else cout<<n-maxi+1<<endl;
    }
}