#include<bits/stdc++.h>
using namespace std;
#define ll long long
vector<int> vec1={2,3,5,7};
vector<int> vec2={6,10,14,15,21,35};
vector<int> vec3={30,105,70,42};
vector<int> vec4={210};

ll countDivisible(ll num){
    ll temp=0;
    for(int i=0;i<vec1.size();i++) temp+=num/vec1[i];
    for(int i=0;i<vec2.size();i++) temp-=num/vec2[i];
    for(int i=0;i<vec3.size();i++) temp+=num/vec3[i];
    for(int i=0;i<vec4.size();i++) temp-=num/vec4[i];
    return temp;
}

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        ll l,r;
        cin>>l>>r;
        ll count=countDivisible(r)-countDivisible(l-1);
        ll res=(r-l+1)-count;
        cout<<res<<endl;
    }
}