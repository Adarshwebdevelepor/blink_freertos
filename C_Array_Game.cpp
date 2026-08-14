#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        long long n,k;
        cin>>n>>k;
        vector<long long> vec(n);
        for(long long i=0;i<n;i++) cin>>vec[i];
        if(k>2) cout<<0<<endl;
        else if(k==1){
            sort(vec.begin(),vec.end());
            long long mini=vec[0];
            for(int i=1;i<n;i++){
                mini=min(mini,abs(vec[i]-vec[i-1]));
            }
            cout<<mini<<endl;
        }
        else if(k==2){
            vector<long long> temp;
            long long mini=1e20;
            for(int i=0;i<n;i++){
                mini=min(mini,vec[i]);
                for(int j=i+1;j<n;j++){
                   long long diff=abs(vec[i]-vec[j]);
                   mini=min(mini,diff);
                   temp.push_back(diff);
                }
            }
            sort(temp.begin(),temp.end());
            for(int i=0;i<n;i++){
                long long num=lower_bound(temp.begin(),temp.end(),vec[i])-temp.begin();
                if(num==temp.size()){
                    mini=min(mini,abs(vec[i]-temp[temp.size()-1]));
                }
                else{
                    mini=min(mini,abs(temp[num]-vec[i]));
                }
                if(num>0){
                    mini=min(abs(temp[num-1]-vec[i]),mini);
                    
                }

            }
            cout<<mini<<endl;
        }
    }
}