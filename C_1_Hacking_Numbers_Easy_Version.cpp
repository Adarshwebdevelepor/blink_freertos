#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        cout<<"digit"<<endl;//1-81 1
        cout.flush();
        int x;
        cin>>x;
        cout<<"digit"<<endl;//1-16 2
        cout.flush();
        cin>>x;
        cout<<"add -8"<<endl;//1-8 3
        cout.flush();
        cin>>x;
        cout<<"add -4"<<endl;//1-4 4
        cout.flush();
        cin>>x;
        cout<<"add -2"<<endl;//1-2 5
        cout.flush();
        cin>>x;
        cout<<"add -1"<<endl;//1 6
        cout.flush();
        cin>>x;
        cout<<"add "<<n-1<<endl;// 7
        cout.flush();
        cin>>x;
        cout<<"!"<<endl;
        cout.flush();
        cin>>x;
    }
}