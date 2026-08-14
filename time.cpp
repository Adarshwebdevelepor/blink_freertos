#include<iostream>
#include<ctime>
using namespace std;

int main(){
    clock_t  before=clock();

    for(long long i=0;i<1e10;i++){}
    clock_t duration=clock()-before;
    cout<<(float)duration/CLOCKS_PER_SEC<<endl;
}


