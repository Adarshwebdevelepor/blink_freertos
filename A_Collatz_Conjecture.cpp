#include<bits/stdc++.h>
using namespace std;
#define ll long long 

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        ll k,x;
        cin>>k>>x;
        for(int i=0;i<k;i++){
            if((x-1)%3==0 and ((x-1)/3)%2!=0) x=(x-1)/3;
            else x=2*x;
        }
        cout<<x<<endl;
    }
}