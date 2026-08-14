#include<bits/stdc++.h>
using namespace std;

bool check(vector<int> &temp,int x,vector<int>&setbit){
    for(int i=0;i<31;i++){
        if((((1<<i)&x)!=0 and setbit[i]==0)) return false;
        else{
            if((1<<i)&x) temp[i]=1;
            else temp[i]=0;
        }
    }
    return true;
}

void getsetbit(vector<int>&setbit,int x){
    for(int i=0;i<31;i++){
        if((1<<i) & x) setbit[i]=1;
        else setbit[i]=0;
    }
}

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n,x;
        cin>>n>>x;
        vector<int> a(n);
        vector<int> b(n);
        vector<int> c(n);
        for(int i=0;i<n;i++) cin>>a[i];
        for(int i=0;i<n;i++) cin>>b[i];
        for(int i=0;i<n;i++) cin>>c[i];
        vector<int> setbit(32);
        getsetbit(setbit,x);
        // for(int i=0;i<32;i++) cout<<setbit[i]<<" ";
        // cout<<endl;
        vector<int> res(32,0);
        for(int i=0;i<n;i++){
            vector<int> temp(32);
            if(check(temp,a[i],setbit)){
                // for(int i=0;i<32;i++) cout<<temp[i]<<" ";
                // cout<<endl;
                for(int j=0;j<32;j++) res[j]=res[j]|temp[j];
                // for(int i=0;i<32;i++) cout<<res[i]<<" ";
                // cout<<endl;
            }
            else break;
        }
        // for(int i=0;i<32;i++) cout<<res[i]<<" ";
        // cout<<endl;
        for(int i=0;i<n;i++){
            vector<int> temp(32);
            if(check(temp,b[i],setbit)){
                for(int j=0;j<32;j++) res[j]=res[j]|temp[j];
            }
            else break;
        }
        // cout<<"a-"<<endl;
        // for(int i=0;i<32;i++) cout<<res[i]<<" ";
        // cout<<endl;
        for(int i=0;i<n;i++){
            vector<int> temp(32);
            if(check(temp,c[i],setbit)){
                for(int j=0;j<32;j++) res[j]=res[j]|temp[j];
            }
            else break;
            // for(int i=0;i<32;i++) cout<<temp[i]<<" ";
            // cout<<endl;
            // for(int i=0;i<32;i++) cout<<res[i]<<" ";
            // cout<<endl;
        }
        int trig=0;
        for(int i=0;i<32;i++){
            if(res[i]!=setbit[i]){
                trig=1;
                break;
            }
        }
        if(trig==0) cout<<"Yes"<<endl;
        else cout<<"No"<<endl;
    }
}