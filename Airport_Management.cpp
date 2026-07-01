#include<bits/stdc++.h>
using namespace std;
#define int long long int
const int Mod = 1e9+7;

void solve(){

    int n; cin>>n;
    int a[1440]={0};
    
    for (int i = 0; i < n; i++)
    {
        int x; cin>>x;
        a[x]++;
    }
    for (int i = 0; i < n; i++)
    {
        int x; cin>>x;
        a[x]++;
    }
    
    cout<<*max_element(a,a+1440)<<endl;
    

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