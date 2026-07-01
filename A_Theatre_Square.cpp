#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int M = 1e9+7;

void solve(){

    ll int n,m,a; cin>>n>>m>>a;
    if(n<=a && m<=a){
        cout<<1<<endl;
    }
    else{
        cout<<((--n)/a+1) * ((--m)/a+1)<<endl;
    }

}

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    // int t;
    // cin>>t;
    // while(t--)
    // {
        
        solve();

    // }
    

    return 0;
}