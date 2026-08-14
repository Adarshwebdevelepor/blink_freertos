#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        int a,b,c,d;
        cin>>a>>b>>c>>d;
        vector<int> vec(n);
        ll sm=0;
        for(int i=0;i<n;i++) {
            cin>>vec[i];
            sm+=vec[i];
        }
        ll dif=vec[0];
        for(int i=1;i<n;i++) dif-=vec[i];
        // for(int i=0;i<n;i++) cout<<vec[i]<<" ";
        // cout<<endl;
        ll x=c-a;
        ll y=d-b;
        double dis = (sqrt(1.0 * x * x + 1.0 * y * y));
        if(sm<dis){
            cout<<"No"<<endl;
            continue;
        }
        if(dis>=dif and dis<=sm) cout<<"Yes"<<endl;
        else cout<<"No"<<endl;
    }
}