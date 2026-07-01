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
    for (int i = 0; i < n-1; i++)
    {
        int mul = arr[i]*arr[i+1];
        arr[i]=1;
        arr[i+1]=mul;
    }
    int sum=0;
    for (int i = 0; i < n; i++)
    {
        sum += arr[i];
    }
    
    cout<<2022*sum<<endl;
    
    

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