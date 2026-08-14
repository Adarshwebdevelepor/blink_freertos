#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        long long n,k;
        cin>>n>>k;
        vector<long long> a(n);
        for(int i=0;i<n;i++) cin>>a[i];
        vector<int> temp;
        long long j=1;
        long long count=1;
        while(j<n){
            if((long long) 2*a[j]>a[j-1]) count++;
            else {
                temp.push_back(count);
                count=1;
            }
            j++;
        }
        temp.push_back(count);
        long long res=0;
        for(int i=0;i<temp.size();i++){
            if(temp[i]<k+1) continue;
            else res+=temp[i]-k;
        }
        cout<<res<<endl;
    }
}