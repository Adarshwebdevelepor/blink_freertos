#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        vector<ll> vec(n);
        for(int i=0;i<n;i++) cin>>vec[i];
        vector<ll> res;
        res.push_back(vec[0]);
        int ind=1;
        while(ind<n){
            if(vec[ind]>vec[ind-1]){
                while(ind+1<n and vec[ind]<vec[ind+1]) ind++;
                res.push_back(vec[ind++]);
            }
            else{
                while(ind+1<n and vec[ind]>vec[ind+1]) ind++;
                res.push_back(vec[ind++]);
            }
        }
        cout<<res.size()<<endl;
        for(int i=0;i<res.size();i++) cout<<res[i]<<" ";
        cout<<endl;
    }
}