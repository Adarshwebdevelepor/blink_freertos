#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int m,n,a,b;
        cin>>m>>n>>a>>b;
        int nr=m;
        int nc=n;
        int count=0;
        int na=a;
        int nb=b;
        while(nr!=1 or nc!=1){
            // cout<<nr<<" -- "<<nc<<" -- "<<na<<" -- "<<nb<<endl;
            long long t1,t2,t3,t4;
            t1=nr*nb;
            t2=nr*(nc-nb+1);
            t3=nc*na;
            t4=nc*(nr-na+1);
            long long temp=min(t1,min(t2,min(t3,t4)));
            if(temp==t1) nc=nb;
            else if(temp==t2) nc=nc-nb+1;
            else if(temp==t3) nr=na;
            else if(temp==t4) nr=nr-na+1;
            na=nr/2+nr%2;
            nb=nc/2+nc%2;
            count++;
        }
        cout<<count<<endl;
    }
}