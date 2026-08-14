#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        long long a,b;
        cin>>a>>b;
        if(a==b){
            cout<<0<<" "<<0<<endl;
            continue;
        }
        long long dvsr=(long long)abs(a-b);
        cout<<dvsr<<" ";
        long long ltemp=min(a,b);
        long long mtemp=max(a,b);
        long long temp=(long long)min(dvsr-(ltemp%dvsr),ltemp%dvsr);
        cout<<temp<<endl;

    }
}