#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int Mod = 1e9+7;

void solve(){

    ll int n,x; cin>>n>>x;
    ll int cnt=0;
    ll int y = (x+n-1)/n;
    for (ll int i = y; i*i <= x; i++)
    {
        if(x%i==0){
            cnt++;
            if((x/i)!=i){
                cnt++;
            }
        }
    }
    cout<<cnt<<endl;
}

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

        solve();    

    return 0;
}