#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        long long n,x,y;
        cin>>n>>x>>y;
        long long lcm=((long long)x*y)/__gcd(x,y);
        long long num=n/lcm;
        long long num1=(n/x)-num;
        long long num2=(n/y)-num;
        long long res=((long long)n*(n+1))/2;
        num1=n-num1;
        long long temp=((long long)num1*(num1+1))/2;
        res=res-temp;
        temp=((long long)num2*(num2+1))/2;
        res=res-temp;
        cout<<res<<endl;
    }
}