#include<bits/stdc++.h>
using namespace std;
#define ll long long

void solve(){

    int n,q; cin>>n>>q;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
    }
    sort(arr,arr+n,greater<int>());
    while (q--)
    {
        int x,y,sum=0; cin>>x>>y;
        for (int i = y-1; i < x; i++)
        {
            sum += arr[i];
        }
        cout<<sum<<endl;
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