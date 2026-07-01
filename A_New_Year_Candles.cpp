#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int M = 1e9+7;

void solve(){

    int a,b; cin>>a>>b;
    int ans=a,q=1,rem=0;
    while (q)
    {
        q = a/b;
        rem = a%b;
        a=q;
        a += rem;
        ans += q;
    }
    cout<<ans<<endl;

}

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

   
        
        solve();

    
    

    return 0;
}