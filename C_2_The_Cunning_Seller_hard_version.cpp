#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        ll n,k;
        cin>>n>>k;
        vector<int> res(20);
        int minreq=0;
        while(n>2){
            // cout<<n<<endl;
            ll count=0;
            ll temp=1;
            minreq++;
            while(temp<=n){
                temp=temp*3;
                count++;
            }
            temp/=3;
            count--;
            res[count]+=1;
            n-=temp;
        }
        // cout<<minreq<<endl;
        minreq+=n;
        res[0]=n;
        // for(int i=0;i<20;i++) cout<<res[i]<<" ";
        // cout<<endl;
        if(minreq>k){
            cout<<-1<<endl;
            continue;
        }
        ll rem=k-minreq;
        for(int i=19;i>0;i--){
            if(res[i]==0) continue;
            if(rem/2>=res[i]){
                rem-=(2*res[i]);
                res[i-1]+=(3*res[i]);
                res[i]=0;
            }
            else{
                res[i]-=(rem/2);
                res[i-1]+=(3*(rem/2));
                rem-=(2*(rem/2));
            }
        }
        // cout<<rem<<endl;
        // for(int i=0;i<20;i++) cout<<res[i]<<" ";
        // cout<<endl;
        ll ans=0;
        for(int i=0;i<20;i++){
            if(res[i]>0){
                ans+=(((ll)ceil(pow(3,i+1))+(ll)ceil(pow(3,i-1))*i)*res[i]);
            }
        }
        cout<<ans<<endl;
    }
}