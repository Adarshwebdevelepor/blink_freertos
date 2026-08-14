#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    vector<int> side(10);
    side[0]=1;
    side[1]=2;
    for(int i=2;i<10;i++) side[i]=side[i-1]+side[i-2];
    while(tc--){
        int n,m;
        cin>>n>>m;
        while(m--){
            vector<int> vec(3);
            for(int i=0;i<3;i++) cin>>vec[i];
            int maxi=max(vec[0],vec[1]);
            int mini=min(vec[0],vec[1]);

            if(side[n-1]+side[n-2]<=maxi and vec[2]>=side[n-1] and side[n-1]<=mini){
                cout<<1;
            }
            else if(side[n-1]<=maxi and vec[2]>=side[n-1]+side[n-2] and side[n-1]<=mini){
                cout<<1;
            }
            else cout<<0;
        }
        cout<<endl;
    }
}