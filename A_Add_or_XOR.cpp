#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        ll a,b,x,y;
        cin>>a>>b>>x>>y;
        if(a>b){
            if(a-b==1 and a%2!=0) cout<<y<<endl;
            else cout<<-1<<endl;
            continue;
        }
        else if(a==b){
            cout<<0<<endl;
            continue;
        }
        else if(x<=y){
            cout<<(long long)(b-a)*x<<endl;
            continue;
        }
        ll res=0;
        while(a<b){
            if(a%2==0){
                res+=y;
                a++;
            }
            else {
                res+=x;
                a++;
            }
        }
        cout<<res<<endl;
        
        
    }
}