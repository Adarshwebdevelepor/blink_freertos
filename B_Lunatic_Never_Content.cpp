#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        vector<int> a(n);
        long long res=1e10;
        for(int i=0;i<n;i++) cin>>a[i];
        int i=0;
        int j=n-1;
        vector<int> vec;
        int z=0;
        while(i<j){
            if(a[i]-a[j]==0) z++;
            vec.push_back(abs(a[i++]-a[j--]));
        }
        // for(int i=0;i<vec.size();i++) cout<<vec[i]<<" ";
        // cout<<endl;
        if(z==n/2){
            cout<<0<<endl;
            continue;
        }
        int x=vec[0];
        for(int i=1;i<vec.size();i++) x=__gcd(x,vec[i]);
        cout<<x<<endl;

    }
}
