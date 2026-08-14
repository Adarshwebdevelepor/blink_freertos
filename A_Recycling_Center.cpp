#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        ll n,c;
        cin>>n>>c;
        vector<ll> vec(n);
        for(int i=0;i<n;i++) cin>>vec[i];
        sort(vec.begin(),vec.end(),greater<int>());
        // for(int i=0;i<n;i++) cout<<vec[i]<<" ";
        // cout<<endl;
        int i=0;
        int res=0;
        while(i<n){
            if(vec[i]>c) res++;
            else if(vec[i]==0) {
                i++;
                continue;
            }
            else {
                for(int j=i+1;j<n;j++){
                    vec[j]=vec[j]*2;
                    if(vec[j]>c){
                        res++;
                        vec[j]=0;
                    }
                }
            }
            i++;
        }
        cout<<res<<endl;
    }
}