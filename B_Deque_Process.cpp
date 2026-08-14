#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        vector<int> vec(n);
        for(int i=0;i<n;i++) cin>>vec[i];
        int s=1;
        int l=0;
        int p=0;
        int q=n-1;
        string res="";
        while(p<=q){
            if(s){
                if(vec[p]<vec[q]) {
                    res+='L';
                    p++;
                }
                else {
                    res+='R';
                    q--;
                }
                s=0;
                l=1;
            }
            else{
                if(vec[p]<vec[q]) {
                    res+='R';
                    q--;
                }
                else {
                    res+='L';
                    p++;
                }
                l=0;
                s=1;
            }

        }
        for(auto x:res) cout<<x;
        cout<<endl;
    }
}