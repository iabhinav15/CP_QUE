#include<bits/stdc++.h>
using namespace std;
#define int long long int
const int Mod = 1e9+7;

void solve(){

    int n; cin>>n;

    int x=1,y=2;
    int ans=0;
    for (int i = 3; i <= n; i++)
    {
        ans = x+y;
        x = y;
        y = ans;
    }
    if(n==1) cout<<1<<endl;
    else if(n==2) cout<<2<<endl;
    else cout<<ans<<endl;

}

signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    
        
        solve();
    

    return 0;
}