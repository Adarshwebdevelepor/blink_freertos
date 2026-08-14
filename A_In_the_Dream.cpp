#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int a,b,c,d;
        cin>>a>>b>>c>>d;
        if(b>2*(a+1) or a>2*(b+1)){
            cout<<"NO"<<endl;
            continue;
        }
        c-=a;
        d-=b;
        if(c<0 or d<0){
            cout<<"NO"<<endl;
            continue;
        }
        if(d>2*(c+1) or c>2*(d+1)){
            cout<<"NO"<<endl;
            continue;
        }
        cout<<"YES"<<endl;
    }
}