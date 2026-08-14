#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        long long n,b,k,s;
        cin>>n>>k>>b>>s;
        vector<long long> vec(n);
        long long temp=(long long) b*k;
        long long rem=s-temp;
        if(rem>k-1){
            vec[0]=temp+k-1;
            rem=rem-k+1;
        }
        else if(rem>=0){
            vec[0]=temp+rem;
            rem=0;
        }
        for(int i=1;i<n;i++){
            if(rem<=0) break;
            else if(rem>k-1){
                vec[i]=k-1;
                rem=rem-k+1;
            }
            else{
                vec[i]=rem;
                rem=0;
            }
        }
        if(rem>0 or rem<0) {
            cout<<-1<<endl;
            continue;
        }
        for(int i=0;i<n;i++){
            cout<<vec[i]<<" ";
        }
        cout<<endl;
    }
}