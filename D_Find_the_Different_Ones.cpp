#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        vector<ll> vec(n);
        for(int i=0;i<n;i++) cin>>vec[i];
        int q;
        cin>>q;
        int prev=-1e7;
        int curr=1e7;
        vector<int> prevind(n,-1e7);
        vector<int> postind(n,1e7);
        prevind[0]=-1e7;
        curr=0;
        for(int i=1;i<n;i++){
            if(vec[i]!=vec[curr]){
                prevind[i]=curr;
                prev=curr;
                curr=i;
            }
            else if(vec[i]==vec[curr]){
                prevind[i]=prev;
                curr=i;
            }
        }
        postind[n-1]=1e7;
        prev=1e7;
        curr=n-1;
        for(int i=n-2;i>=0;i--){
            if(vec[i]!=vec[curr]){
                postind[i]=curr;
                prev=curr;
                curr=i;
            }
            else if(vec[i]==vec[curr]){
                postind[i]=prev;
                curr=i;
            }
        } 
        // for(int i=0;i<n;i++) cout<<prevind[i]<<" ";
        // cout<<endl;      
        // for(int i=0;i<n;i++) cout<<postind[i]<<" ";
        // cout<<endl;
        while(q--){
            ll l,r;
            cin>>l>>r;
            if(postind[l-1]+1>r and prevind[r-1]+1<l){
                cout<<-1<<" "<<-1<<endl;
            }
            else if(postind[l-1]+1<=r) cout<<l<<" "<<postind[l-1]+1<<endl;
            else cout<<prevind[r-1]+1<<" "<<r<<endl;
        }
        cout<<endl;
    }
}