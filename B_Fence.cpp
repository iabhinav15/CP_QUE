#include<bits/stdc++.h>
using namespace std;
#define int long long int
const int Mod = 1e9+7;

void solve(){

    int n,k; cin>>n>>k;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
    }
    int wind_sum=0;
    for (int i = 0; i < k; i++)
    {
        wind_sum += arr[i];
    }
    
    int sum_mini = wind_sum;
    int ans=0;
    for (int i = k; i < n; i++)
    {
        wind_sum += (arr[i]-arr[i-k]);
        if(sum_mini>wind_sum){
            sum_mini = wind_sum;
            ans=i-k+1;
        }
    }
    cout<<ans+1<<endl;

}

signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    
        solve();

    
    

    return 0;
}