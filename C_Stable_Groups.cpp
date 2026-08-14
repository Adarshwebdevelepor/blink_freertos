#include<bits/stdc++.h>
using namespace std;

int main(){
    long long n,k,x;
    cin>>n>>k>>x;
    vector<long long> vec(n);
    for(int i=0;i<n;i++) cin>>vec[i];
    sort(vec.begin(),vec.end());
    vector<long long> temp;
    for(int i=1;i<n;i++){
        if(vec[i]-vec[i-1]>x) temp.push_back(vec[i]-vec[i-1]);
    }
    if(k==0){
        cout<<temp.size()+1<<endl;
    }
    else{
        vector<long long> ntemp;
        for(int i=0;i<temp.size();i++){
            long long var=temp[i]/x;
            if(temp[i]%x!=0) var++;
            var--;
            ntemp.push_back(var);
        }
        sort(ntemp.begin(),ntemp.end());
        long long sm=0;
        long long count=0;
        long long res=ntemp.size()+1;
        for(int i=0;i<ntemp.size();i++){
            sm=sm+ntemp[i];
            if(sm<=k) count++;
            else break;
        }
        cout<<res-count<<endl;
    }

}