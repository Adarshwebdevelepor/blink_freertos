#include<bits/stdc++.h>
using namespace std;

void getxor(vector<int>&vec){
    int a=3e5;
    int xr=0;
    for(int i=0;i<=a;i++){
        xr=xr^i;
        vec[i]=xr;
    }
}

int main(){
    vector<int> vec(3e5+1);
    getxor(vec);
    int tc;
    cin>>tc;
    while(tc--){
        int a,b;
        cin>>a>>b;
        int res=a;
        int xr=vec[a-1];
        xr=xr^b;
        if(xr==a) cout<<res+2<<endl;
        else if(xr==0) cout<<res<<endl;
        else cout<<res+1<<endl;
    }
}