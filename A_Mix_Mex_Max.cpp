#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        unordered_map<int,int> unmp;
        int n;
        cin>>n;
        for(int i=0;i<n;i++){
            int x;
            cin>>x;
            if(x!=-1) unmp[x]++;
        }
        if(unmp.size()>1) cout<<"NO"<<endl;
        else if(unmp[0]>0) cout<<"NO"<<endl;
        else cout<<"YES"<<endl;

    }
}