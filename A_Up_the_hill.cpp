#include<bits/stdc++.h>
using namespace std;
#define int long long int
const int Mod = 1e9+7;

void solve(){

    int x,y; cin>>x>>y;
    int n = x+y+1;

    int arr[n+1];
    for (int i = 1; i <= n; i++)
    {
        arr[i]=i;
    }
    
    sort(arr+1+x,arr+n+1,greater<int>());

    for (int i = 1; i <= n; i++)
    {
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}

signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
   
        solve();

    return 0;
}