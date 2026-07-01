#include<bits/stdc++.h>
using namespace std;
#define int long long int
const int Mod = 1e9+7;

void solve(){

    int n,m,h; cin>>n>>m>>h;
    int a[n],b[m];
    for (int i = 0; i < n; i++)
    {
        cin>>a[i];
    }
    for (int i = 0; i < m; i++)
    {
        cin>>b[i];
    }

    sort(a,a+n,greater<int>());
    sort(b,b+m,greater<int>());
    int ans=0;
    for (int i = 0; i < min(m,n); i++)
    {
        if(b[i]*h>a[i]){
            ans += a[i];
        }
        else{
            ans += b[i]*h;
        }
    }
    
    cout<<ans<<endl;

}

signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int t;
    cin>>t;
    while (t--)
    {
        solve();
    }
    
        

    

    return 0;
}