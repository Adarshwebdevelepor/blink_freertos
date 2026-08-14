#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        unordered_map<int,int> unmp;
        int trig=0;
        for(int i=0;i<n;i++){
            int a;
            cin>>a;
            unmp[a]++;
            if(unmp[a]>1) trig=1;
        }
        if(trig) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
}