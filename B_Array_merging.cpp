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
        int i=0;
        int temp=0;
        int count=0;
        int maxi1,maxi2;
        maxi1=0;
        maxi2=0;
        vector<pair<int,int>> vec1;
        vector<pair<int,int>> vec2;
        while(i<n){
            if(a[i]==temp) count++;
            else{
                maxi1=max(count,maxi1);
                vec1.push_back({temp,count});
                temp=a[i];
                count=1;
            }
            i++;
        }
        vec1.push_back({temp,count});
        maxi1=max(maxi1,count);
        i=0;
        temp=0;
        count=0;
        while(i<n){
            if(b[i]==temp) count++;
            else{
                maxi2=max(maxi2,count);
                vec2.push_back({temp,count});
                temp=b[i];
                count=1;
            }
            i++;
        }
        vec2.push_back({temp,count});
        maxi2=max(maxi2,count);
      

        unordered_map<int,int> unmp;
        for(int i=0;i<vec1.size();i++){
            if(unmp.find(vec1[i].first)!=unmp.end()){
                unmp[vec1[i].first]=max(unmp[vec1[i].first],vec1[i].second);
            }
            else{
                unmp[vec1[i].first]=vec1[i].second;
            }
        }
        unordered_map<int,int> unmp1;
        for(int i=0;i<vec2.size();i++){
            if(unmp1.find(vec2[i].first)!=unmp1.end()){
                unmp1[vec2[i].first]=max(unmp1[vec2[i].first],vec2[i].second);
            }
            else{
                unmp1[vec2[i].first]=vec2[i].second;
            }
        }
        int res=0;
        for(auto x:unmp){
            if(unmp1.find(x.first)!=unmp1.end()){
                res=max(res,unmp[x.first]+unmp1[x.first]);
            }
        }
        cout<<max(res,max(maxi1,maxi2))<<endl;
        
    }
}