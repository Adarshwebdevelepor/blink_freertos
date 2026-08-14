#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        long long x;
        cin>>x;
        int count=0;
        while(x>0){
            x=x/2;
            count++;
        }
        cout<<2*count+1<<endl;
    }
}