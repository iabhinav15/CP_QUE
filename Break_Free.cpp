#include<bits/stdc++.h>
using namespace std;
#define ll long long

void solve(){

    int n; cin>>n; 
    int arr[n];
    int cnt=0;
    int m = 1000000007;
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
        if(!(arr[i]&1)) cnt++;
    }
    ll int ans=1;
    if(n==cnt){
        for (int i = 1; i <= cnt; i++)
        {
            ans = (ans*1LL*2)%m;   
        }
        cout<<ans-1<<endl;
    }
    else {
        for (int i = 1; i <= cnt; i++)
        {
            ans = (ans*1LL*2)%m;   
        }
        cout<<ans<<endl;
    }
    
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