#include<bits/stdc++.h>
using namespace std;
#define ll long long
 
int main(){
    int tc;
    cin>>tc;
    while(tc--){
        ll n,k;
        cin>>n>>k;     
        vector<ll> vec(n);
        ll a;
        for(int i=0;i<n;i++) {
            cin>>a;
            a=a%k;
            vec[i]=a;
        }
        map<ll,ll> unmp2;
        for(int i=0;i<n;i++){
            cin>>a;
            a=a%k;
            unmp2[a]++;
        }
        int trig=0;
        for(int i=0;i<n;i++){
            if(unmp2.find(vec[i])==unmp2.end() and unmp2.find(k-vec[i])==unmp2.end()) {
                trig=1;
                break;
            }
            else if(unmp2.find(vec[i])!=unmp2.end()) {
                unmp2[vec[i]]--;
                if(unmp2[vec[i]]==0) unmp2.erase(vec[i]);
            }
            else {
                unmp2[k-vec[i]]--;
                if(unmp2[k-vec[i]]==0) unmp2.erase(k-vec[i]);
            }
        }
        if(trig) cout<<"NO"<<endl;
        else cout<<"YES"<<endl;
    }
}