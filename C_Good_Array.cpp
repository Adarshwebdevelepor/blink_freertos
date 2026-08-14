#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin>>n;
    long long sm=0;
    vector<pair<int,int>> a(n);
    for(int i=0;i<n;i++) {
        int x;
        cin>>x;
        a[i]={x,i+1};
        sm+=a[i].first;
    }
    sort(a.begin(),a.end());
    // for(auto x:a) cout<<x.first<<" "<<x.second<<endl;
    // cout<<sm<<endl;
    vector<int> res;
    for(int i=0;i<n;i++){
        long long num=sm-a[i].first;
        // cout<<" c"<<num<<endl;
        // cout<<"size "<<res.size()<<endl;
        if(i==n-1 and num-a[n-2].first==a[n-2].first){
            // cout<<" i"<<a[n-2].first<<endl;
            res.push_back(a[i].second);
            break;
        }
        else if(i==n-1) break;
        num=num-a[n-1].first;
        if(num==a[n-1].first) res.push_back(a[i].second);
        // cout<<"size "<<i<<" -- "<<res.size()<<endl;

    }
    cout<<res.size()<<endl;
    for(int i=0;i<res.size();i++) cout<<res[i]<<" ";
    cout<<endl;
    
}