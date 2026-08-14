#include<bits/stdc++.h>
using namespace std;

bool getnum(long long num){
    long long temp=num;
    while(num>0){
        long long div=num%10;
        num=num/10;
        if(div!=0){
            if(temp%div!=0) return false;
        }
    }
    return true;
}

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        long long num;
        cin>>num;
        while(getnum(num)==false){
            num=num+1;
        }
        cout<<num<<endl;
    }
}