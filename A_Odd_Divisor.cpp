#include<bits/stdc++.h>
using namespace std;
#define ll long long

void solve(){

    ll int n; cin>>n;
    bool flag = false;
    while(n>1){
        if(n&1){
            cout<<"YES"<<endl;
            flag = true;
            break;
        }
        n /=2;
    }
    if(flag==false) cout<<"NO"<<endl;

}

int main()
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