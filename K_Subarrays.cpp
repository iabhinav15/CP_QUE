//accepted
#include<bits/stdc++.h>
using namespace std;

void solve(){

    int n,k; cin>>n>>k;
    int arr[n];
    int G=0;
    for (size_t i = 0; i < n; i++)
    {
        cin>>arr[i];
        G = __gcd(G,arr[i]);
    }
    int cnt=0;
    int gcd=0;
    for (size_t i = 0; i < n; i++)
    {
        gcd = __gcd(gcd,arr[i]);
        if(gcd == G) {
            cnt++;
            gcd=0;
        }
    }

    if(cnt>=k) cout<<"YES"<<endl;
    else cout<<"NO"<<endl;
    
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