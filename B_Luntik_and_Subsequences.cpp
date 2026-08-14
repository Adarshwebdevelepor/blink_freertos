#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        int o=0;
        int z=0;
        for(int i=0;i<n;i++){
            long long x;
            cin>>x;
            if(x==1) o++;
            else if(x==0) z++;
        }
        long long res=pow(2,z);
        res=(long long) res*o;
        cout<<res<<endl;
    }
}