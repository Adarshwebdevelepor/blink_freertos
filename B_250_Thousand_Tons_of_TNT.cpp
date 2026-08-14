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
        vector<long long> sm(n);
        long long temp=0;
        for(int i=0;i<n;i++){
            temp=temp+vec[i];
            sm[i]=temp;
        }
        // for(int i=0;i<n;i++) cout<<sm[i]<<" ";
        // cout<<endl;
        long long res=0;
        for(int i=1;i<=n;i++){
            if(n%i==0){
                 long long maxi=sm[i-1];
                 long long mini=sm[i-1];
                //  cout<<"maxi--"<<maxi <<mini<<endl;
                for(int j=i-1+i;j<n;j=j+i){
                    // cout<<j<<endl;
                    // cout<<sm[j]<<endl;
                    // cout<<sm[j-i]<<endl;
                    maxi=max(sm[j]-sm[j-i],maxi);
                    mini=min(mini,sm[j]-sm[j-i]);
                }
                // cout<<maxi<<" -- "<<mini<<endl;
                res=max(res,maxi-mini);
            }   
        }
        cout<<res<<endl;
    }
}