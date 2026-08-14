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
        unordered_map<int,int> unmp;
        unmp[0]=0;
        unmp[1]=0;
        for(int i=0;i<n;i++){
            if(s[i]=='0') unmp[0]++;
            else unmp[1]++;
        }
        if(unmp[0]==0){
            cout<<"DRAW"<<endl;
            continue;
        }
        else if(unmp[0]==1){
            cout<<"BOB"<<endl;
            continue;
        }
        if(n%2==0) cout<<"BOB"<<endl;
        else if(s[n/2]=='1') cout<<"BOB"<<endl;
        else cout<<"ALICE"<<endl;
    }
}