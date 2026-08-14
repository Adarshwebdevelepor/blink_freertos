#include<bits/stdc++.h>
using namespace std;
#define ll long long 

int main(){
    int n,k,q;
    cin>>n>>k>>q;
    int sze=2e5+2;
    vector<ll> vec1(sze);
    for(int i=0;i<n;i++){
        int l,r;
        cin>>l>>r;
        vec1[l]++;
        vec1[r+1]--;
    }
    for(int i=2;i<sze;i++) vec1[i]=vec1[i-1]+vec1[i];
    for(int i=1;i<sze;i++){
        if(vec1[i]>=k) vec1[i]=vec1[i-1]+1;
        else vec1[i]=vec1[i-1];
    }
    while(q--){
        int a,b;
        cin>>a>>b;
        cout<<vec1[b]-vec1[a-1]<<endl;
    }
}