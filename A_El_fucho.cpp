#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        int w=n;
        int l=0;
        int count=0;
        while(w>1 or l>1){
            if(l>1){
                count+=l/2;
                int rem=(l%2);
                l=l/2;
                l+=rem;
            }
            if(w>1){
                l+=w/2;
                count+=w/2;
                int rem=(w%2);
                w=w/2;
                w+=rem;
            }

        }
        count++;
        cout<<count<<endl;
    }
}