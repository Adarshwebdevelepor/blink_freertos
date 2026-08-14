#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        long long a,b,c,d;
        cin>>a>>b>>c>>d;
        long long mini1=min(a,c);
        long long mini2=min(b,d);
        if(mini1>=mini2) cout<<"Gellyfish"<<endl;
        else cout<<"Flower"<<endl;
    }
}