#include<bits/stdc++.h>
using namespace std;

#define ll long long

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        vector<int>vec(n);
        for(int i=0;i<n;i++) cin>>vec[i];
        unordered_map<ll,ll> unmp;
        vector<int> postcomp(n);
        for(int i=n-1;i>=0;i--){
            postcomp[i]=(unmp[vec[i]]+1);
            unmp[vec[i]]++;
        }
        if(postcomp[0]==1){
            cout<<1<<endl;
            continue;
        }
        int count=0;
        

    }
}
