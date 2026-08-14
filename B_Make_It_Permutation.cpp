#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        cout<<2*n-1<<endl;
        // for(int i=1;i<=n;i++) cout<<i<<" ";
        // cout<<endl;
        int j=1;
        int k=j+1;
        for(int i=1;i<=n;i++){
           cout<<i<<" "<<1<<" "<<j++<<" "<<endl;
           if(k<=n)cout<<i<<" "<<k++<<" "<<n<<endl;
        }
    }
}