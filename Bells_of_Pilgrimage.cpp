#include<bits/stdc++.h>
using namespace std;
#define int long long int
const int Mod = 1e9+7;

void solve(){

    int n,x,k,p; cin>>n>>x>>k>>p;
    int sum=p;
    if(k<=x){
        sum += (x-k)*10;
        
    }
    else{
        sum += x*10;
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