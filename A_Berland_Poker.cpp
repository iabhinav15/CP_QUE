#include<bits/stdc++.h>
using namespace std;
#define int long long int
const int Mod = 1e9+7;

void solve(){

    int n,m,k; cin>>n>>m>>k;
    int x = n/k;
    if(x<=m){
        int y = m-x;
        int z = y/(k-1);
        if(y%(k-1)!=0) z++;
        cout<<x-z<<endl;
    }
    else{
        cout<<m<<endl;
    }
    
    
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