#include<bits/stdc++.h>
using namespace std;
#define int long long int
const int Mod = 1e9+7;

void solve(){

    int n; cin>>n;
    if(n&1){
        cout<<0<<endl;
    }
    else{
        int x = n/2;
        cout<<(1<<x)<<endl;
    }

}

signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    
        
        solve();

    
    

    return 0;
}