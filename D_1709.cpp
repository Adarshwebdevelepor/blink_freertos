#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        vector<int> a(n);
        vector<int> b(n);
        for(int i=0;i<n;i++) cin>>a[i];
        for(int i=0;i<n;i++) cin>>b[i];
        vector<pair<int,int>> vec;
        for(int i=0;i<n;i++){
            if(a[i]>b[i]) {
                vec.push_back({3,i+1});
                swap(a[i],b[i]);
            }
        }
        for(int i=0;i<n;i++){
            for(int j=0;j<n-i-1;j++){
                if(a[j]>a[j+1]){
                    vec.push_back({1,j+1});
                    swap(a[j],a[j+1]);
                }
            }
        }
        for(int i=0;i<n;i++){
            for(int j=0;j<n-i-1;j++){
                if(b[j]>b[j+1]){
                    vec.push_back({2,j+1});
                    swap(b[j],b[j+1]);
                }
            }
        }
        cout<<vec.size()<<endl;
        for(int i=0;i<vec.size();i++){
            cout<<vec[i].first<<" "<<vec[i].second<<endl;
        }
    }
}