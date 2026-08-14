#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        set<int> st;
        int n;
        cin>>n;
        vector<ll> vec(n);
        for(int i=0;i<n;i++){
            cin>>vec[i];
            st.insert(vec[i]);
        }
        vector<ll> res;
        for(int i=1;i<=n;i++){
            if(st.find(i)==st.end()) res.push_back(i);
        }
        int j=0;
        sort(res.begin(),res.end(),greater<ll>());
        for(int i=0;i<n;i++){
            if(vec[i]==0) vec[i]=res[j++];
        }
        // for(int i=0;i<n;i++) cout<<vec[i]<<" ";
        // cout<<endl;
        int pre=0;
        while(pre<n){
            if(vec[pre]!=pre+1) break;
            pre++;
        }
        // cout<<pre<<endl;
        int post=n-1;
        while(post>=0){
            if(vec[post]!=post+1) break;
            post--;
        }
        // cout<<post<<endl;
        if(pre>=post){
            cout<<0<<endl;
            continue;
        }
        cout<<post-pre+1<<endl;
    }
}