#include<bits/stdc++.h>
using namespace std;
#define int long long int
const int Mod = 1e9+7;

void solve(){

    int k; cin>>k;
    string s="";
    for (int i = 1; i <= 100000; i++)
    {
        s += to_string(i);
    }
    cout<<s[k-1]<<endl;
    
}

signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
        
        solve();

    return 0;
}