#include<bits/stdc++.h>
using namespace std;
#define int long long int
const int Mod = 1e9+7;

void solve(){

    int a,b; cin>>a>>b;
    if(b==1){
        // b *= 4;
        // int z = a*b;
        // int x = a;
        // int y = z-x;
        cout<<"NO"<<endl;
        // cout<<x<<" "<<y<<" "<<z<<endl;
    }
    else if(b==2){
        b *= 2;
        int z = a*b;
        int x = a;
        int y = z-x;
        cout<<"YES"<<endl;
        cout<<x<<" "<<y<<" "<<z<<endl;
    }
    else{
        int z = a*b;
        int x = a;
        int y = z-x;
        cout<<"YES"<<endl;
        cout<<x<<" "<<y<<" "<<z<<endl;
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