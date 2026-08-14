#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        int ind;
        if(n%2==0) ind=n/2;
        else ind=(n/2)+1;
        int g=0;
        int sm=0;
        int num;
        cin>>num;
        num=abs(num);
        for(int i=1;i<n;i++){
            int x;
            cin>>x;
            if(abs(x)>=num) g++;
            else sm++;
        }
        int temp=sm+1;
        int req=ind-temp;
        if(req>=0){
            if(g>=req) cout<<"YES"<<endl;
            else cout<<"NO"<<endl;
        }
        else{
            if(g>=ind-1) cout<<"YES"<<endl;
            else cout<<"NO"<<endl;
        }
    }
}