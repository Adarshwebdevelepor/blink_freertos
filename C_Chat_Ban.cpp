#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        ll n,k;
        cin>>n>>k;
        ll sm=(n*(n+1))/2;
        ll res=0;
        if(k>=sm){
            k=k-sm;
            res=n;
            sm=sm-n;
            ll low=1;
            ll high=n-1;
            int temp=0;
            if(sm<=k){
                cout<<res+n-1<<endl;
                continue;
            }
            while(low<=high){
                ll mid=(low+high)/2;
                ll nsm=(mid*(mid+1))/2;
                nsm=sm-nsm;
                temp=mid;
                if(nsm<k){
                    high=mid-1;
                }
                else if(nsm==k) {
                    break;
                }
                else{
                    low=mid+1;
                }
            }
            res+=(n-temp);
        }
        else{
            ll low=1;
            ll high=n;
            while(low<=high){
                ll mid=(low+high)/2;
                ll nsm=(mid*(mid+1))/2;
                res=mid;
                if(nsm<k){
                    low=mid+1;
                }
                else if(nsm==k){
                    break;
                }
                else {
                    high=mid-1;
                }
            }
        }
        cout<<res<<endl;
    }
}