#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        vector<long long> vec(n);
        for(int i=0;i<n;i++) cin>>vec[i];
        long long res=vec[0];
        for(int i=1;i<n;i++) res=res&vec[i];
        cout<<res<<endl;
    }
}