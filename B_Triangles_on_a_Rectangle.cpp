#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int w,h;
        cin>>w>>h;
        vector<int> vec1;
        vector<int> vec2;
        vector<int> vec3;
        vector<int> vec4;
        int a1,a2,a3,a4;
        cin>>a1;
        for(int i=0;i<a1;i++){
            int x;
            cin>>x;
            vec1.push_back(x);
        }
        cin>>a2;
        for(int i=0;i<a2;i++){
            int x;
            cin>>x;
            vec2.push_back(x);
        }
        cin>>a3;
        for(int i=0;i<a3;i++){
            int x;
            cin>>x;
            vec3.push_back(x);
        }
        cin>>a4;
        for(int i=0;i<a4;i++){
            int x;
            cin>>x;
            vec4.push_back(x);
        }
        long long temp1=(long long)max(vec1[a1-1]-vec1[0],vec2[a2-1]-vec2[0])*h;
        long long temp2=(long long)max(vec3[a3-1]-vec3[0],vec4[a4-1]-vec4[0])*w;
        cout<<max(temp1,temp2)<<endl;
        
    }
}