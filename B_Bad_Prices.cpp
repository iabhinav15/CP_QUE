#include<bits/stdc++.h>
using namespace std;
#define int long long int
const int Mod = 1e9+7;

void solve(){

    int n; cin>>n;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
    }
    int cnt=0;
    int mini=arr[n-1];
    for (int i = n - 1; i >= 0; i--)
    {
        mini = min(arr[i],mini);
        if(arr[i]>mini) cnt++;
    }
    cout<<cnt<<endl;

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