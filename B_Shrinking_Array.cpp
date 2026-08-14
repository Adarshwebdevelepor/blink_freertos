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
        if(n==2 ){
            if(abs(a[0]-a[1])<=1) cout<<0<<endl;
            else cout<<-1<<endl;
            continue;
        }
        int inc=0;
        if(a[1]-a[0]>0) inc=1;
        else inc=0;
        int trig=0;
        int ntrig=0;
        for(int j=1;j<n;j++){
            if(abs(a[j]-a[j-1])<=1) {
                ntrig=1;
                break;
            }
            if(a[j]-a[j-1]>0 and inc==0){
                trig=1;
            }
            else if(a[j]-a[j-1]<0 and inc==1){
                trig=1;
            }
        }
        if(ntrig==1) cout<<0<<endl;
        else if(trig==1) cout<<1<<endl;
        else cout<<-1<<endl;
    }
}