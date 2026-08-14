#include<bits/stdc++.h>
using namespace std;
#define ll long long

int inc(vector<ll>&vec){
    vector<int> ans;
    ans.push_back(vec[0]);
    int n=vec.size();
    for(int i=1;i<n;i++){
        if(ans.back()<vec[i]) ans.push_back(vec[i]);
        else{
            int ind=lower_bound(ans.begin(),ans.end(),vec[i])-ans.begin();
            ans[ind]=vec[i];
        }
    }
    return ans.size();
}

int main(){
    int n;
    cin>>n;
    vector<ll> vec(n);
    for(int i=0;i<n;i++) cin>>vec[i];
    int ans=inc(vec);
    cout<<ans<<endl;
}