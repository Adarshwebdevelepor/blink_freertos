#include<bits/stdc++.h>
using namespace std;

void getres(long long n,vector<long long>&temp){
    while(n%2==0){
       temp.push_back(2);
       n/=2;
    }
    for(long long i=3;i*i<=n;i+=2){
        while(n%i==0){
            temp.push_back(i);
            n/=i;
        }
    }
    if(n>1) temp.push_back(n);
}

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        long long n;
        cin>>n;
        vector<long long> temp;
        getres(n,temp);
        int s=temp.size();
        // for(int i=0;i<s;i++) cout<<temp[i]<<" ";
        // cout<<endl;
        unordered_set<long long> unst;
        unst.insert(temp[0]);
        long long num=1;
        int ind=1e10;
        vector<long long> res;
        res.push_back(temp[0]);
        for(int i=1;i<s;i++){
            num=num*temp[i];
            if(unst.find(num)!=unst.end()) continue;
            else{
                unst.insert(num);
                res.push_back(num);
                num=1;
            }
            if(unst.size()==3){
                ind=i+1;
                break;
            }
        }
        // cout<<unst.size()<<endl;
        if(unst.size()<=2){
            cout<<"NO"<<endl;
            continue;
        }
        // cout<<"a "<<res.size()<<endl;
        cout<<"YES"<<endl;
        num=res[2];
        for(long long i=ind;i<s;i++) num=num*temp[i];
        cout<<res[0]<<" "<<res[1]<<" "<<num<<endl;
    }
}