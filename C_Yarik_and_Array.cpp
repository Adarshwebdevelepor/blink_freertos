#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        vector<int> vec(n);
        for(int i=0;i<n;i++) cin>>vec[i];
        long long res=vec[0];
        long long sm=0;
        vector<int> par(n);
        for(int i=0;i<n;i++){
            if(vec[i]%2==0) par[i]=2;
            else par[i]=1;
        }
        if(vec[0]>0)sm=vec[0];
        for(int i=1;i<n;i++){
            if(par[i]!=par[i-1]){
                if(vec[i]>res) res=vec[i];
                if(sm+vec[i]>0){
                    sm=sm+vec[i];
                    res=max(res,sm);
                }
                else sm=0;
            }
            else{
                if(vec[i]>res) res=vec[i];  
                if(vec[i]>0) sm=vec[i];
                else sm=0;              
            }
        }
        cout<<res<<endl;

    }
}