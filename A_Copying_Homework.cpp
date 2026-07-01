#include<bits/stdc++.h>
using namespace std;
#define int long long int
const int Mod = 1e9+7;

void solve(){

    int n; cin>>n;

    for (int i = 0; i < n; i++)
    {
        int x; cin>>x;
        cout<< abs(n-x+1)<<" ";
    }

    cout<<endl;
    
}

signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

        solve();

    return 0;
}