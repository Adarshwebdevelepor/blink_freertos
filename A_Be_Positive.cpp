#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        int res=0;
        int neg=0;
        int z=0;
        for(int i=0;i<n;i++){
            int a;
            cin>>a;
            if(a==-1) neg++;
            else if(a==0) z++;
        }
        if(neg%2!=0) res+=2;
        cout<<res+z<<endl;
    }
}