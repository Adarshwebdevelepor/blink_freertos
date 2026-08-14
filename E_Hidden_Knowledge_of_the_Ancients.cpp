#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n,k,l,r;
        cin>>n>>k>>l>>r;
        vector<int> vec(n);
        for(int i=0;i<n;i++) cin>>vec[i];
        unordered_set<int> unst;
        int j=0;
        int i=0;
        ll res=0;
        while(j<n){
            while(j<n and unst.size()<k){
                unst.insert(vec[j++]);
            }
            while(j<n and unst.size()==k){
                if(j-i>=l and j-i<=r) res++;
                unst.insert(vec[j++]);
            }
            while(i<n and unst.size()>=k){
                if(unst.size()==k and j-i>=l and j-i<=r) res++;
                unst.erase(vec[i++]);
            }
        }
        cout<<res<<endl;
    }
}