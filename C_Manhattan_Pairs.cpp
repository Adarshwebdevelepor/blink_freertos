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
        for(int i=0;i<n;i++){
            int a1,b1;
            cin>>a1>>b1;
            a[i]={a1,i};
            b[i]={b1,i};
        }
        sort(a.begin(),a.end());
        sort(b.begin(),b.end());
        int x=a[n/2].first;
        int y=b[n/2].first;
        vector<int> nx(n);
        vector<int> ny(n);
        for(int i=0;i<n;i++) {
            nx[a[i].second]=a[i].first;
            ny[b[i].second]=b[i].first;
        }
        // for(int i=0;i<n;i++) cout<<nx[i]<<" - "<<ny[i]<<endl;
        vector<int> fq;
        vector<int> sq;
        vector<int> tq;
        vector<int> foq;
        // cout<<x<<" -- "<<y<<endl;
    for(int i=0;i<n;i++){
    if(nx[i]<x && ny[i]<y) fq.push_back(i+1);         // bottom-left
    else if(nx[i]<x && ny[i]>=y) foq.push_back(i+1);  // top-left
    else if(nx[i]>=x && ny[i]<y) sq.push_back(i+1);   // bottom-right
    else tq.push_back(i+1);                           // top-right
    }

        cout<<fq.size()<<sq.size()<<tq.size()<<foq.size()<<endl;
        for(int i=0;i<fq.size();i++)cout<<fq[i]<<" "<<tq[i]<<endl;
        for(int i=0;i<sq.size();i++) cout<<sq[i]<<" "<<foq[i]<<endl;
    }
}