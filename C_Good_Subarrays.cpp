#include<bits/stdc++.h>
using namespace std;
#define ll long long 

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        string s;
        cin>>s;
        vector<int> vec(n);
        unordered_map<int,int> unmp;
        vec[0]=s[0]-'0';
        unmp[vec[0]-1]++;
        ll res=(vec[0]==1);
        for(int i=1;i<n;i++) {
            vec[i]=vec[i-1]+(s[i]-'0');
            if(vec[i]==(i+1)) res++;
            unmp[vec[i]-i-1]++;
        }
        // for(int i=0;i<n;i++) cout<<vec[i]<<" ";
        // cout<<endl;
        for(auto x:unmp){
            // cout<<x.first<<" -> "<<x.second<<endl;
            res+=(((ll)(x.second)*(x.second-1))/2);
        }
        cout<<res<<endl;
    }
}