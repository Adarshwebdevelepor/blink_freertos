#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        long long low=0;
        long long high=1e9;
        long long res=1e9;
        vector<pair<long long,long long>> vec(n);
        for(int i=0;i<n;i++) cin>>vec[i].first>>vec[i].second;
        while(low<=high){
            long long prev=0;
            long long post=0;
            long long mid=(low+high)/2;
            int trig=0;
            // cout<<mid<<endl;
            for(int i=0;i<n;i++){
                if(vec[i].first>=prev and post+mid>=vec[i].first){
                    post=min(vec[i].second,post+mid);
                    prev=vec[i].first;
                }
                else if(vec[i].first<=prev and prev-mid<=vec[i].second){
                    prev=max(prev-mid,vec[i].first);
                    post=vec[i].second;
                }
                else {
                    trig=1;
                    break;
                }
            }
            if(trig) low=mid+1;
            else{
                res=mid;
                high=mid-1;
            }
        }
        cout<<res<<endl;
    }
}