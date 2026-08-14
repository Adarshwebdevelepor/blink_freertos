#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int x;
        cin>>x;
        int mini=1e6;
        while(x>0){
            mini=min(mini,x%10);
            x=x/10;
        }
        cout<<mini<<endl;
    }
}