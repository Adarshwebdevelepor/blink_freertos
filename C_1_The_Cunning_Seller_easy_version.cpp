#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        ll n;
        cin>>n;
        ll res=0;
        while(n>=3){
            ll count=0;
            ll temp=1;
            while(temp<=n) {
                temp=temp*3;
                count++;
            }
            temp=temp/3;
            n-=temp;
            count--;
            ll num=(ll)ceil(pow(3,count+1))+count*ceil((ll)pow(3,count-1));
            res=res+num;
        }
        res=res+(n*3);
        cout<<res<<endl;
    }
}