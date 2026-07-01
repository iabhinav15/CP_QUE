#include<bits/stdc++.h>
using namespace std;
#define ll long long

void solve(){

    int n,m; cin>>n>>m;
    if((n>=3 && m>=4) || (n>=4 && m>=3)){
        cout<<n<<" "<<m<<endl;
    }
    else{
        cout<<(n+1)/2<<" "<<(m+1)/2<<endl;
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