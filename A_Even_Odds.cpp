#include<bits/stdc++.h>
using namespace std;
#define ll long long 

void solve(){
    ll int n,k; cin>>n>>k;
    if(n&1){
        ll int x = (n/2)+1;
        if(k<=x) {
            cout<<k*1LL*2 -1<<endl;
        }
        else{
            cout<<(k-x)*1LL*2<<endl;
        }
    }
    else {
        ll int x = (n/2);
        if(k<=x) {
            cout<<k*1LL*2 -1<<endl;
        }
        else{
            cout<<(k-x)*1LL*2<<endl;
        }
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