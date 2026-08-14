#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        vector<long long> vec(n);
        for(int i=0;i<n;i++) cin>>vec[i];
        // vector<long long> mini(n);
        // vector<long long> maxi(n);
        // mini[n-1]=1e9;
        // maxi[n-1]=-1e9;
        // for(int i=n-2;i>=0;i--){
        //     mini[i]=min(vec[i+1],mini[i+1]);
        //     maxi[i]=max(vec[i+1],maxi[i+1]);
        // }
        if(vec[n-1]<vec[n-2]){
            // cout<<"&"<<endl;
            cout<<-1<<endl;
            continue;
        }
        else if(vec[n-1]<0 and vec[n-2]<0){
            int trig=0;
            for(int i=0;i<n-1;i++){
                if(vec[i+1]<vec[i]){
                    trig=1;
                    break;
                }
            }
            if(trig) cout<<-1<<endl;
            else cout<<0<<endl;
            continue;
        }
        cout<<n-2<<endl;
        for(int i=0;i<n-2;i++){
            cout<<i+1<<" "<<n-1<<" "<<n<<endl;
        }
    }
}