#include<bits/stdc++.h>
using namespace std;
#define ll long long

void solve(){

    int n,m; cin>>n>>m;
    if(n==m){
        cout<<"YES"<<endl;
    }
    else{
        int d = n-m;
        if(d%2==0){
            cout<<"YES"<<endl;
        }
        else cout<<"NO"<<endl;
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