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
        int mini=1;
        int maxi=n;
        int i=0;
        int j=n-1;
        while(i<j){
            if(a[i]==mini){
                i++;
                mini++;
            }
            else if(a[i]==maxi){
                i++;
                maxi--;
            }
            if(a[j]==mini){
                j--;
                mini++;
            }
            else if(a[j]==maxi){
                j--;
                maxi--;
            }
            if(a[i]!=mini and a[i]!=maxi and a[j]!=mini and a[j]!=maxi) break;
        }
        if(i>=j) cout<<-1<<endl;
        else cout<<i+1<<" "<<j+1<<endl;
        }
}