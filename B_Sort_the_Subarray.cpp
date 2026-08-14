#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        vector<int> a(n);
        for(int i=0;i<n;i++) cin>>a[i];
        vector<int> b(n);
        for(int i=0;i<n;i++) cin>>b[i];
        int prev=0;
        int end=0;
        // for(int i=0;i<n;i++) cout<<a[i]<<" ";
        // cout<<endl;
        // for(int i=0;i<n;i++) cout<<b[i]<<" ";
        // cout<<endl;
        for(int i=0;i<n;i++){
            if(a[i]!=b[i]){
                // cout<<i<<endl;
                prev=i;
                break;
            }
        }
        // cout<< "prev "<<prev<<endl;
        for(int i=n-1;i>=0;i--){
            if(a[i]!=b[i]){
                end=i;
                break;
            }
        }
        int mini=a[prev];
        int maxi=a[prev];
        for(int i=prev;i<=end;i++){
            mini=min(mini,a[i]);
            maxi=max(maxi,a[i]);
        }
        // cout<<mini<<" -- "<<maxi<<endl;
        // cout<<prev<<endl;
        prev--;
        while(prev>=0){
            if(a[prev]<=mini) {
                mini=a[prev];
                prev--;
            }
            else break;
        }
        prev++;
        // cout<<prev<<endl;
        end++;
        while(end<n){
            if(a[end]>=maxi) {
                maxi=a[end];
                end++;
            }
            else break;
        }
        end--;
        cout<<prev+1<<" "<<end+1<<endl;
    }
}