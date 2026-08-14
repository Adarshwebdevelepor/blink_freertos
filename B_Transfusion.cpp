#include<bits/stdc++.h>
using namespace std;
#define ll long long 

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        vector<ll> vec(n);
        ll c=0;
        ll esm=0;
        ll osm=0;
        for(int i=0;i<n;i++){
            cin>>vec[i];
            if(c%2==0) esm+=vec[i];
            else osm+=vec[i];
            c++;
        }
        int trig=0;
        if(esm%((n/2)+(n%2))==0){
            esm=esm/((n/2)+(n%2));
        }
        else trig=1;
        if(osm%(n/2)==0){
            osm=osm/(n/2);
        }
        else trig=1;
        if(trig==1 or osm!=esm) cout<<"NO"<<endl;
        else cout<<"YES"<<endl;
    }
}