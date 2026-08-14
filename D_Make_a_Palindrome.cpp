#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n,k;
        cin>>n>>k;
        vector<int> a(n);
        vector<int> b(n);
        for(int i=0;i<n;i++) {
            cin>>a[i];
            b[i]=a[i];
        }
        sort(b.begin(),b.end());
        int num=b[k-1];
        vector<int> vec;
        int count=0;
        for(int i=0;i<n;i++){
            if(a[i]<=num) vec.push_back(a[i]);
            if(a[i]==num) count++;
        }
        int acc=k-(vec.size()-count)-1;
        int i=0;
        int j=vec.size()-1;
        int trig=0;
        while(i<j){
            if(vec[i]==vec[j]){
                i++;
                j--;
            }
            else if(vec[i]==num) {
                i++;
                count--;
            }
            else if(vec[j]==num) {
                j--;
                count--;
            }
            else{
                trig=1;
                break;
            }
        }
        if(trig==1 or count<acc) cout<<"NO"<<endl;
        else cout<<"YES"<<endl;
    }
}