#include<bits/stdc++.h>
using namespace std;
#define int long long int
const int Mod = 1e9+7;

void solve(){

    int a,b,c,m; cin>>a>>b>>c>>m;
    
	if((a+b+c-3>=m)&&2*max(a,max(b,c))-a-b-c-1<=m) cout<<"YES"<<endl;
	else cout<<"NO"<<endl;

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