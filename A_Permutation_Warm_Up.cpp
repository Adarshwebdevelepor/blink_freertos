#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        n--;
        int sm=0;
        while(n>0){
            sm+=n;
            n-=2;
        }
        cout<<sm+1<<endl;
    }
}