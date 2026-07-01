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

    sort(arr+1,arr+n);
    int sum = arr[0];
   
    for (int i = 1; i < n; i++)
    {
        if(arr[i]>sum){
            sum += ((arr[i]-sum+1)/2);
        }
    }
    cout<<sum<<endl;
    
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