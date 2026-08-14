#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        long long a,b;
        cin>>a>>b;
        int trig=0;
        if(b==1) {
            b=b+1;
            trig=1;
        }
        long long res=INT_MAX;
        for(int i=0;i<=31;i++){
            long long tempb=b+i;
            long long tempa=a;
            long long temp=i;
            while(tempa>0){
                tempa=tempa/tempb;
                temp=temp+1;
            }
            res=min(temp,res);
        }
        if(trig==0)cout<<res<<endl;
        else cout<<res+1<<endl;
    }
}