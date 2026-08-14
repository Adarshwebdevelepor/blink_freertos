#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        vector<int> a(n);
        for(int i=0;i<n;i++) cin>>a[i];
        int res=1e9;
        int mini1=0;
        sort(a.begin(),a.end());
        for(int i=0;i<n;i++){
            if((a[n-1]+a[i])%2==0) {
                res=mini1;
                break;
            }
            else mini1++;
            // cout<<"--"<<mini1<<endl;
        }
        // cout<<res<<endl;
        mini1=0;
        for(int i=n-1;i>=0;i--){
            if((a[0]+a[i])%2==0) {
                res=min(res,mini1);
                break;
            }
            else mini1++;
        }
        cout<<res<<endl;

    }
}