#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        vector<long long> a(n);
        for(int i=0;i<n;i++) cin>>a[i];
        vector<long long> b(n);
        for(int i=0;i<n;i++) cin>>b[i];
        vector<long long> temp(n);
        temp[0]=b[0]-a[0];
        for(int i=1;i<n;i++) temp[i]=b[i]-a[i];
        sort(temp.begin(),temp.end());
        reverse(temp.begin(),temp.end());
        int i=0;
        int j=n-1;
        int count=0;
        while(i<n){
            while(j>i and (temp[i]+temp[j]<0)) j--;
            if(j<=i) break;
            count++;
            i++;
            j--;
        }
        cout<<count<<endl;
    }
}