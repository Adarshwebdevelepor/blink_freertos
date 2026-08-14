#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        vector<int> a(n);
        for(int i=0;i<n;i++) cin>>a[i];
        sort(a.begin(),a.end());
        if(a.size()==1 and a[0]==1){
            cout<<"YES"<<endl;
            continue;
        }
        else if(a.size()==1 and a[0]!=1){
            cout<<"NO"<<endl;
            continue;
        }
        long long maxi=1;
        int trig=0;
        for(int i=1;i<n;i++){
            if(maxi>1e5) break;
            if(a[i]<=maxi){
                maxi=maxi+a[i];
            }
            else{
                trig=1;
                break;
            }
        }
        if(trig==0) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
}