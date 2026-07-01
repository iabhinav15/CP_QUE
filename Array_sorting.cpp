#include<bits/stdc++.h>
using namespace std;

void solve(){

    int n; cin>>n;
    int arr[n];
    int k=0,ans=0;
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
        k=abs((i+1)-arr[i]);
        if(ans<k) ans = k;
    }

    cout<<ans<<endl;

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