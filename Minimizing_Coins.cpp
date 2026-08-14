#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    long long n,x;
    cin>>n>>x;
    vector<int> inpt(n);
    for(int i=0;i<n;i++) cin>>inpt[i];
    vector<int> vec(x+1,1e7);
    vec[0]=0;
    for(int i=1;i<=x;i++){
        for(int j=0;j<n;j++) {
            if(inpt[j]>i)continue;
            vec[i]=min(vec[i],vec[i-inpt[j]]+1);
        }
    }
    // for(int i=0;i<=x;i++) cout<<vec[i]<<" ";
    // cout<<endl;
    if(vec[x]!=1e7)cout<<vec[x]<<endl;
    else cout<<-1<<endl;
}