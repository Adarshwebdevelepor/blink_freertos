#include<bits/stdc++.h>
using namespace std;

void getsetbit(int x,vector<int>&st){
    for(int i=0;i<32;i++){
        if((1LL<<i)&x) st.push_back(i);
    }
}

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        long long n,x;
        cin>>n>>x;
        if(x==0 and n==1){
            cout<<-1<<endl;
            continue;
        }
        if(x==0){
            if(n%2==0){
                cout<<n*(1LL<<0)<<endl;
            }
            else{
                long long res=(n-1)*(1LL<<0);
                res+=4;
                cout<<res<<endl;
            }
            continue;
        }
        vector<int> st;
        getsetbit(x,st);
        sort(st.begin(),st.end());
        // for(auto x:st) cout<<x<<" ";
        // cout<<endl;
        long long rem=n-st.size();
        long long res=x;
        // cout<<res<<endl;
        long long temp=0;
        if(rem<=0){
            cout<<x<<endl;
            continue;
        }
        if(rem%2==0){
            temp+=rem*(1LL<<0);
        }
        else{
            temp+=(rem-1)*(1LL<<0);
            if(st.size()==1 and st[0]==0) temp+=4;
            else temp+=2;
        }
        res+=temp;
        cout<<res<<endl;
    }
    
}