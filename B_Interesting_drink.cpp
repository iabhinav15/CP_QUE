#include<bits/stdc++.h>
using namespace std;
#define int long long int
const int Mod = 1e9+7;

void solve(){

    int n; cin>>n;
    int arr[n];
    for (int i = 0; i < n; i++) cin>>arr[i];
    map<int,int> mp;
    for (int i = 0; i < n; i++)
    {
        mp[arr[i]]++;
    }
    sort(arr,arr+n);
    int q; cin>>q;
    while (q--)
    {
        int x; cin>>x;
        int idx = (lower_bound(arr,arr+n,x)-arr);
        if(arr[idx]==x) cout<<idx+mp[x]<<endl;
        else cout<<idx<<endl;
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