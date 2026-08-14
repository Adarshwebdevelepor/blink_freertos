#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        ll n,m;
        cin>>n>>m;
        ll mini=n;
        ll maxi=(n*(n+1))/2;
        if(m<mini or m>maxi){
            cout<<-1<<endl;
            continue;
        }
        ll rem=maxi-m;
        unordered_set<int> unst;
        int temp=n;
        int num=n;
        while(rem>0){
            if(temp-1<=rem) {
                rem-=(temp-1);
                unst.insert(temp);
                if(temp==num) num--;
            }
            temp--;
        }
        cout<<num<<endl;
        for(int i=n;i>0;i--){
            if(unst.find(i)!=unst.end()) cout<<i<<" "<<1<<endl;
            else if(i!=num) cout<<i<<" "<<num<<endl;
        }
    }
}