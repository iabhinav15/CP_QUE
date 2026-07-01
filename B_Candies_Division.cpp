#include<bits/stdc++.h>
using namespace std;
#define ll long long

void solve(){

    int n,k; cin>>n>>k;
    int ans=0;
    if(n<k){
        if(n<=(k/2)){
            cout<<n<<endl;
        }
        else{
            cout<<k/2<<endl;
        }
    }
    else{
        int q  = n/k;
        int rem = n%k;
        ans += n-rem;
        if(rem<=(k/2)){
            ans += rem;
        }
        else{
            ans += (k/2);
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