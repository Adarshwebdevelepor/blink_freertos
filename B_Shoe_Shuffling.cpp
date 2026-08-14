#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        vector<long long> vec(n);
        for(int i=0;i<n;i++) cin>>vec[i];
        map<long long,int> mp;
        for(int i=0;i<n;i++) mp[vec[i]]++;
        int st=0;
        int temp;
        int trig=0;
        vector<pair<int,int>> res;
        for(auto x:mp){
            if(x.second==1){
                cout<<-1<<endl;
                trig=1;
                break;
            }
            else{
                res.push_back({st+1,st+x.second});
                st=st+x.second;
            }
        }
        // for(int i=0;i<res.size();i++){
        //     cout<<res[i].first<<" "<<res[i].second<<endl;
        // }
        if(trig==0){
            for(int i=0;i<res.size();i++){
                for(int j=res[i].first;j<=res[i].second;j++){
                    if(j!=res[i].second)cout<<j+1<<" ";
                    else cout<<res[i].first<<" ";
                }
            }
        }
        cout<<endl;
    }
}