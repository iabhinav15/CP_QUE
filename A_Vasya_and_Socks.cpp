#include<bits/stdc++.h>
using namespace std;
#define ll long long

void solve(){

    int n,m; cin>>n>>m;
    int k=n;
    int sum=0;
    int q,rem;
    while(1){
        q = k/m;
        rem = k%m;
        if(q==0) break;
        k = q + rem;
        sum = sum+q;
    }
    cout<<sum+n<<endl;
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