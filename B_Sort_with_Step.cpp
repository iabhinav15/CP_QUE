#include<bits/stdc++.h>
using namespace std;

void solve(){

    int n,k; cin>>n>>k;
    int arr[n+1];
    int cnt=0;
    for (int i = 1; i <= n; i++)
    {
        cin>>arr[i];
        if(abs(arr[i]-i)%k!=0) cnt++;
    }
    if(cnt==0) cout<<0<<endl;
    else if(cnt<=2) cout<<1<<endl;
    else cout<<-1<<endl;
    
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