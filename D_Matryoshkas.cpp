#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        map<int,int> unmp;
        for(int i=0;i<n;i++){
            int x;
            cin>>x;
            unmp[x]++;
        }
        vector<pair<int,int>> vec;
        for(auto x:unmp){
            vec.push_back({x.first,x.second});
        }
        // sort(vec.begin(),vec.end());
        int m=vec.size();
        // for(int i=0;i<m;i++) cout<<vec[i].first<<" "<<vec[i].second<<endl;
        int sm=vec[0].second;
        for(int i=1;i<m;i++){
            if(vec[i].first-vec[i-1].first==1){
                int temp=(vec[i].second-vec[i-1].second);
                if(temp>0) sm+=temp;
            }
            else{
                sm=sm+vec[i].second;
            }
        }
        cout<<sm<<endl;

    }
}