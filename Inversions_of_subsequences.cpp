#include<bits/stdc++.h>
using namespace std;
const int M = 998244353;
#define ll long long

void solve(){

    ll int n; cin>>n;
    ll int arr[n+1];
    for (int i = 1; i <= n; i++)
    {
        cin>>arr[i];
    }
    vector<ll int> v(n+1,0);
    ll int sum=0;
    for (int i = 1; i <= n; i++)
    {
        sum += i;
        v[i]=sum;
    }
    ll int cnt=0;
    ll int sum1=0;
    for (int i = 1; i <= n; i++)
    {
        sum1 += arr[i];
        if(sum1==v[i] && i == arr[i]){
            cnt++;
        } 
    }
    ll int ans=1;
    for (int i = 0; i < cnt; i++)
    {
        ans = (ans*2)%M;
    }
    if(cnt==n){
        cout<<ans-1<<endl;
    }
    else cout<<ans<<endl;
    
}

int main()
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