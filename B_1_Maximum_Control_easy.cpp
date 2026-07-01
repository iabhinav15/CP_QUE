#include<bits/stdc++.h>
using namespace std;
#define int long long int
const int Mod = 1e9+7;

void solve(){

    int n; cin>>n;
    vector<int> v;
    for (int i = 0; i < n-1; i++)
    {
        int x,y; cin>>x>>y;
        v.push_back(x);
        v.push_back(y);
    }
    map<int, int> mp;
    for (int i = 0; i < v.size(); i++)
    {
        mp[v[i]]++;
    }
    int cnt=0;
    for (auto &&i : mp)
    {
        if(i.second==1) cnt++;
    }
    cout<<cnt<<endl;
    
}

signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    
        solve();

    return 0;
}