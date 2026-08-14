#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        vector<pair<long long,long long>> vec(n);
        vector<pair<long long,long long>> vec1(n);
        long long r1,c1,r2,c2;
        r1=0,r2=0,c1=1e10,c2=-1;
        long long nr1,nr2,nc1,nc2;
        for(int i=0;i<n;i++){
            cin>>vec[i].first>>vec[i].second;
            vec1[i]={vec[i].second,vec[i].first};
        }
        sort(vec.begin(),vec.end());
        sort(vec1.begin(),vec1.end());
        long long l=abs(vec[0].first-vec[n-1].first+1);
        long long b;
        if(vec1[0].first!=vec[0].second and vec1[0].second!=vec[0].first)b=(vec1[0].first-vec1[n-1].first+1);
        long long area=l*b;
        if(area==0){
            cout<<1<<endl;
            continue;
        }
        else if(area<=n){
            cout<<area<<endl;
            continue;
        }
        else{
            long long res;
            long long l=abs(vec[1].first-vec[n-1].first+1);
            long long b=abs(vec1[0].first-vec1[n-1].first+1);
            long long area=l*b;
            res=area;
            l=abs(vec[0].first-vec[n-2].first+1);
            b=abs(vec1[0].first-vec1[n-1].first+1);
            area=l*b;
            res=min(res,area);
            l=abs(vec[0].first-vec[n-1].first+1);
            b=abs(vec1[1].first-vec1[n-1].first+1);
            area=l*b;
            res=min(res,area);
            l=abs(vec[0].first-vec[n-2].first+1);
            b=abs(vec1[0].first-vec1[n-1].first+1);
            area=l*b;
            res=min(res,area);
        }

    }
}