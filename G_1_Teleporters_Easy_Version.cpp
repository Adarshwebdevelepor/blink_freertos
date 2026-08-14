#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n,c;
        cin>>n>>c;
        vector<int> vec(n);
        for(int i=0;i<n;i++) cin>>vec[i];
        vector<long long> dis(n);
        for(int i=1;i<=n;i++){
            dis[i-1]=i+vec[i-1];
        }
        sort(dis.begin(),dis.end());
        for(int i=1;i<n;i++){
            dis[i]=dis[i]+dis[i-1];
        }
        int res=upper_bound(dis.begin(),dis.end(),c)-dis.begin();
        cout<<res<<endl;
    }
}