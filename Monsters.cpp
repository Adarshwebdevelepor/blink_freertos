#include<bits/stdc++.h>
using namespace std;

vector<vector<bool>> isvisited(1e3,vector<bool>(1e3,false));
vector<vector<pair<int,int>>> path(1e3,vector<pair<int,int>>(1e3));
vector<vector<char>> rdir(1e3,vector<char>(1e3));
vector<pair<int,int>> idir={{1,0},{-1,0},{0,1},{0,-1}};
vector<char> dir={'D','U','R','L'};

bool isvalid(pair<int,int> ind,vector<string>&vec){
    if(ind.first>=(int)vec.size() or ind.first<0 or ind.second>=(int)vec[0].size() or ind.second<0) return false;
    else return true;
}

bool dest(pair<int,int> ind,vector<string>&vec){
    if(ind.first==0 or ind.first==(int)vec.size()-1) return true;
    else if(ind.second==0 or ind.second==(int)vec[0].size()-1) return true;
    return false;
}

pair<int,int> getres(pair<int,int> ind,vector<string>&vec){
    isvisited[ind.first][ind.second]=true;
    for(int i=0;i<4;i++){
        int x=ind.first+idir[i].first;
        int y=ind.second+idir[i].second;
        if(isvalid({x,y},vec)==false or isvisited[x][y]==true or vec[x][y]=='M' or vec[x][y]=='#') continue;
        path[x][y]={ind.first,ind.second};
        rdir[x][y]=dir[i];
        if(dest({x,y},vec)) return {x,y};
        pair<int,int> temp=getres({x,y},vec);
        if(temp!=make_pair(-1,-1)) return temp;
    }
    return {-1,-1};
}

int main(){
    int r,c;
    cin>>r>>c;
    vector<string> vec(r);
    pair<int,int> start;
    for(int i=0;i<r;i++){
        cin>>vec[i];
        for(int j=0;j<(int)vec[i].size();j++){
            if(vec[i][j]=='A'){
                start={i,j};
            }
        }
    }
    pair<int,int> y={-1,-1};
    y=getres(start,vec);
    if(y.first==-1 and y.second==-1){
        cout<<"NO"<<endl;
        return 0;
    }
    cout<<"YES"<<endl;
    string res="";
    while(y!=start){
        res+=rdir[y.first][y.second];
        y=path[y.first][y.second];
    }
    reverse(res.begin(),res.end());
    cout<<res.size()<<endl;
    for(auto x:res) cout<<x;
    cout<<endl;
}