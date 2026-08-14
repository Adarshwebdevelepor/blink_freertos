#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        unordered_map<int,int> unmp;
        unordered_map<int,vector<int>> unmp1;
        for(int i=0;i<n;i++){
            int k;
            cin>>k;
            int a;
            while(k--){
                cin>>a;
                unmp[a]++;
                unmp1[i].push_back(a);
            }
        }
        int trig=0;
        for(auto x:unmp1){
            int check=0;
            for(auto y:x.second){
                if(unmp[y]==1){
                    check=1;
                }
            }
            if(check==0) trig=1;
        }
        if(trig) cout<<"Yes"<<endl;
        else cout<<"No"<<endl;
    }
}