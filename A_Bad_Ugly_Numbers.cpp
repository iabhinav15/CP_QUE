#include<bits/stdc++.h>
using namespace std;
#define int long long int
const int Mod = 1e9+7;

void solve(){

    int n; cin>>n;
    if(n==1){
        cout<<-1<<endl;
    }
    else{
        cout<<5;
        int x = n-1;
        while (x--)
        {
            cout<<7;
        }
        cout<<endl;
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