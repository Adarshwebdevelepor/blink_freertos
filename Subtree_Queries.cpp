#include<bits/stdc++.h>
using namespace std;
int vec[200001];
int n,q;
int segt[800004];

void makesegtree(int ind,int l,int r){
    if(l==r)  {
        segt[ind]=vec[l];
        return;
    }
    int mid=(l+r)/2;
    makesegtree(2*ind+1,l,mid);
    makesegtree(2*ind+2,mid+1,r);
    segt[ind]=segt[2*ind+1]+segt[2*ind+2];
}

int main(){
    cin>>n>>q;
    for(int i=0;i<n;i++) cin>>vec[i];
    makesegtree(0,0,n-1);
    while(q--){
        
    }
}