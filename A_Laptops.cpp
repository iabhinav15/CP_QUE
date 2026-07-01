#include<bits/stdc++.h>
using namespace std;
#define int long long int
const int Mod = 1e9+7;

void solve(){

    int n; cin>>n;
    vector<pair<int,int>> v;
    for (int i = 0; i < n; i++)
    {   
        int x,y; cin>>x>>y;
        v.push_back({x,y});
    }
    bool flag1=false,flag2=false;
    for (auto &&i : v)
    {
        if(i.first<i.second) flag1=true;
        else flag2=true;
    }
    if(flag1 && flag2) cout<<"Happy Alex"<<endl;
    else cout<<"Poor Alex"<<endl;

}

signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    
        solve();

    
    

    return 0;
}