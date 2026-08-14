#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        vector<string> vec(n);
        for(int i=0;i<n;i++) cin>>vec[i];
        long long sm=0;
        for(int i=0;i<(n+1)/2;i++){
            for(int j=0;j<n/2;j++){
                unordered_map<char,int> unmp;
                unmp['0']=0;
                unmp['1']=0;
                int row=i;
                int col=j;
                int newcol=col;
                unmp[vec[row][col]]++;
                col=n-row-1;
                row=newcol;
                newcol=col;
                unmp[vec[row][col]]++;
                col=n-row-1;
                row=newcol;
                newcol=col;
                unmp[vec[row][col]]++;
                col=n-row-1;
                row=newcol;
                newcol=col;
                unmp[vec[row][col]]++;
                sm+=min(unmp['0'],unmp['1']);
            }
        }
        cout<<sm<<endl;
    }
}