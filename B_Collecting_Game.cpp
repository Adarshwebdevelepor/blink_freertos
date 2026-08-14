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
        vector<pair<int ,int>> temp(n);
        for(int i=0;i<n;i++) temp[i]={vec[i],i};
        sort(temp.begin(),temp.end());
        vector<int> ntemp(n);
        vector<long long> res(n);
        long long sm=0;
        for(int i=0;i<n;i++){
            ntemp[i]=temp[i].first;
            sm=sm+temp[i].first;
            res[i]=sm;
        }
        // for(int i=0;i<n;i++) cout<<res[i]<<" ";
        // cout<<endl;
        vector<int> fres(n);
        fres[n-1]=n-1;
        for(int i=n-2;i>=0;i--){
            int tempp=upper_bound(ntemp.begin(),ntemp.end(),res[i])-ntemp.begin();
            // cout<<tempp<<" -- "<<endl;
            if(tempp==n) fres[i]=fres[n-1];
            else if(tempp-1==i) fres[i]=i;
            else fres[i]=fres[tempp-1];
        }
        // for(int i=0;i<n;i++) cout<<fres[i]<<" ";
        // cout<<endl;
        vector<int> a(n);
        for(int i=0;i<n;i++){
            a[temp[i].second]=fres[i];
        }
        for(int i=0;i<n;i++) cout<<a[i]<<" ";
        cout<<endl;
    }
}