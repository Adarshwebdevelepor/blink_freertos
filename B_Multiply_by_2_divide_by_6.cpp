#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        long long n;
        cin>>n;
        long long count=0;
        int trig=0;
        while(n>1){
            if(n%6==0) {
                n=n/6;
                count++;
            }
            else if((long long)n%3==0){
                n=n/3;
                count+=2;
            }
            else{
                trig++;
                break;
            }
        }
        if(trig==0) cout<<count<<endl;
        else cout<<-1<<endl;
    }
}