#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n,m;
        cin>>n>>m;
        vector<string> str(n);
        for(int i=0;i<n;i++) cin>>str[i];
        int count=0;
        int tsm=0;
        for(int i=0;i<n;i++){
            tsm+=str[i].size();
            if(tsm>m) break;
            else count++;
        }
        cout<<count<<endl;
    }
}