#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        long long n,x,y;
        cin>>n>>x>>y;
        vector<long long> a(n);
        for(int i=0;i<n;i++) cin>>a[i];
        int e=0;
        if(x%2==0) e=0;
        else e=1;
        for(int i=0;i<n;i++){
            if(a[i]%2==0){
                if(e!=0) e=1;
            }
            else{
                if(e==0) e=1;
                else e=0;
            }
        }
        if(y%2==0 and e==0) cout<<"Alice"<<endl;
        else if(y%2!=0 and e==1) cout<<"Alice"<<endl;
        else cout<<"Bob"<<endl;
    }
}