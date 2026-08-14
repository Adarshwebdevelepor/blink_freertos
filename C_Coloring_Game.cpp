#include<bits/stdc++.h>
using namespace std;
 
int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        vector<int> vec(n);
        long long res=0;
        for(int i=0;i<n;i++) cin>>vec[i];
        for(int i=0;i<n-2;i++){
            for(int j=i+1;j<n-1;j++){
                int temp1=lower_bound(vec.begin()+j+1,vec.end(),vec[i]+vec[j])-vec.begin();
                int temp2=upper_bound(vec.begin()+j+1,vec.end(),vec[n-1]-vec[i]-vec[j])-vec.begin();
                if(temp2<j+1) res+=temp1-j-1;
                else if(temp2>temp1) res+=0;
                else res+=(temp1-temp2);
            }
        }
        cout<<res<<endl;
    }
}