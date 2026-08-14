#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        vector<int> vec(n);
        for(int i=0;i<n;i++) cin>>vec[i];
        vector<pair<int,int>> vect(n);
        long long dis=0;
        for(int i=0;i<n;i++){
            vect[i]={vec[i],i};
        }
        sort(vect.begin(),vect.end(),greater<pair<int,int>>());
        vector<int> res(n);
        int pos=1;
        int neg=-1;
        int div=0;
        for(int i=0;i<n;i++){
            if(div%2==0){
                res[vect[i].second]=pos;
                dis=dis+(long long) 2*pos*vect[i].first;
                pos++;
                div++;
            }
            else{
                res[vect[i].second]=neg;
                dis=dis+(long long) (-2)*neg*vect[i].first;
                neg--;
                div++;
            }
        }
        cout<<dis<<endl;
        cout<<0<<" ";
        for(int i=0;i<n;i++) cout<<res[i]<<" ";
        cout<<endl;
    }
}