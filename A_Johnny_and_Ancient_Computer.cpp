#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        long long a,b;
        cin>>a>>b;
        if(a<b){
            long long temp=a;
            a=b;
            b=temp;
        }
        long long res=0;
        if(a%b!=0){
            cout<<-1<<endl;
            continue;
        }
        long long num=a/b;
        int trig=0;
        while(num!=1){
            if(num%2!=0){
                trig=1;
                break;
            }
            res=res+1;
            num=num/2;
        }
        if(trig==1){
            cout<<-1<<endl;
            continue;
        }
        long long e=res/3;
        res=res%3;
        long long f=res/2;
        res=res%2;
        cout<<e+f+res<<endl;
    }
}