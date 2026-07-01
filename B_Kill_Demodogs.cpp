#include<bits/stdc++.h>
using namespace std;
#define int long long int
const int Mod = 1e9+7;

void solve(){

    int n;
    cin>>n;
    int x = (n*(n+1))%Mod;
    int y = (4*n-1)%Mod;
    int z = (x*y)%Mod;
    int ans = (z*337)%Mod;
    cout<<ans<<endl;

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