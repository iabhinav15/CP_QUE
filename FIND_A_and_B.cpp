#include<bits/stdc++.h>
using namespace std;
#define int long long int
const int Mod = 1e9+7;

void solve(){

    int x,y,z;
    cin>>x>>y>>z;

    if((x*y)%z==0){
        cout<<x*y<<" "<<z<<endl;
    }
    else if((z*y)%x==0){
        cout<<z*y<<" "<<x<<endl;
    }
    else if((x*z)%y==0){
        cout<<x*z<<" "<<y<<endl;
    }
    else cout<<-1<<endl;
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