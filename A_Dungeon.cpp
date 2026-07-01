#include<bits/stdc++.h>
using namespace std;
#define int long long int
const int Mod = 1e9+7;

void solve(){

    int a,b,c;cin>>a>>b>>c;
    cout<<((a+b+c)%9||(a+b+c)/9>min({a,b,c})?"NO\n":"YES\n");
   
}

signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t;
    cin>>t;
    while(t--)
    {
        
        solve();

    }
    

    return 0;
}