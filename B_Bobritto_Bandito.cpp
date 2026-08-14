#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n,m,l,r;
        cin>>n>>m>>l>>r;
        if(r>=m){
            cout<<0<<" "<<m<<endl;
            continue;
        }
        int temp=m-r;
        cout<<-1*temp<<" "<<r<<endl;
    }
}