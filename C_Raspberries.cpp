#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n,k;
        cin>>n>>k;
        vector<int> vec(n);
        for(int i=0;i<n;i++) cin>>vec[i];
        int res=INT_MAX;
        if(k!=4){
            for(int i=0;i<n;i++){
                int temp=vec[i]%k;
                if(vec[i]%k==0) res=0;
                else res=min(res,(k-temp));
            }
            cout<<res<<endl;
        } 
        else{
            int t=0;
            int f=0;
            int temp;
            for(int i=0;i<n;i++){
                temp=vec[i]%4;
                if(vec[i]%k==0) res=0;
                else res=min(res,(k-temp));
                if(vec[i]%4==0){
                    t++;
                    f++;
                }
                else if(vec[i]%2==0) t++;
            }
            if(t>=2 or f>=1) res=0;
            else if(t==1) res=min(res,1);
            else res=min(res,2);
            cout<<res<<endl;
        }
    }
}