#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        vector<pair<int,int>> a(n);
        vector<pair<int,int>> b(n);
        vector<pair<int,int>> c(n);
        for(int i=0;i<n;i++){
            int x;
            cin>>x;
            a[i]={x,i};
        }
        for(int i=0;i<n;i++){
            int x;
            cin>>x;
            b[i]={x,i};
        }
        for(int i=0;i<n;i++){
            int x;
            cin>>x;
            c[i]={x,i};
        }
        sort(a.begin(),a.end(),greater<pair<int,int>>());
        sort(b.begin(),b.end(),greater<pair<int,int>>());
        sort(c.begin(),c.end(),greater<pair<int,int>>());
        long long maxi=0;
        for(int i=0;i<3;i++){
            unordered_set<int> st;
            st.insert(a[i].second);
            for(int j=0;j<3;j++){
                if(st.find(b[j].second)!=st.end()) continue;
                st.insert(b[j].second);
                for(int k=0;k<3;k++){
                    if(st.find(c[k].second)!=st.end()) continue;
                    else{
                        maxi=max(maxi,(long long)a[i].first+b[j].first+c[k].first);
                    }
                }
                st.erase(b[j].second);
            }
        }
        cout<<maxi<<endl;

    }
}