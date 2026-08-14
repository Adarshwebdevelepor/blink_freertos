#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        vector<long long> vec;
        vec.push_back(0);
        int ind=0;
        for(int i=1;i<=n;i++){
            long long x;
            cin>>x;
            if(vec[ind]==x) continue;
            vec.push_back(x);
            ind++;
        }
        vec.push_back(0);
        int res=0;
        for(int i=1;i<vec.size()-1;i++){
            if(vec[i]>vec[i-1] and vec[i]>vec[i+1]) res++;
        }
        if(res>0)cout<<res<<endl;
        else cout<<1<<endl;

    }
}