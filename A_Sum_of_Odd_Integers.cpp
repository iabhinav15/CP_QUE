#include<bits/stdc++.h>
using namespace std;
#define int long long int
const int Mod = 1e9+7;

void solve(){
    int n,k; cin>>n>>k;
   
    if(n%2==0 && k%2==0 && k*k<=n){
        cout<<"YES"<<endl;
    }
    else if(n%2!=0 && k%2!=0 && k*k<=n){
        cout<<"YES"<<endl;
    }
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