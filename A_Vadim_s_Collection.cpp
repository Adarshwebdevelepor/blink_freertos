#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        ll x;
        cin>>x;
        vector<int> vec;
        while(x>0){
            vec.push_back(x%10);
            x/=10;
        }
        vector<int> res;
        for(int i=9;i>=0;i--){
            sort(vec.begin(),vec.end());
            int ind=lower_bound(vec.begin(),vec.end(),i)-vec.begin();
            res.push_back(vec[ind]);
            vec[ind]=1e6;
        }
        for(auto x:res) cout<<x;
        cout<<endl;
    }
}