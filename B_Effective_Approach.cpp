#include<bits/stdc++.h>
using namespace std;
#define int long long int
const int Mod = 1e9+7;

void solve(){

    int n; cin>>n;
    int arr[n+1];
    for (int i = 1; i <= n; i++)
    {
        int x; cin>>x;
        arr[x]=i;
    }
    int m; cin>>m;
    int brr[m];
    for (int i = 0; i < m; i++)
    {
        cin>>brr[i];
    }
    
    int cntv=0;
    for (int i = 0; i < m; i++)
    {
        cntv += arr[brr[i]];
    }
    int cntp = 0;
    for (int i = 0; i < m; i++)
    {
        cntp += n+1-arr[brr[i]];
    }
    cout<<cntv<<" "<<cntp<<endl;
}

signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    
        
        solve();

    
    

    return 0;
}