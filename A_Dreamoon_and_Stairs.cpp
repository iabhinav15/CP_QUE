#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int M = 1e9+7;

void solve(){

    int n,m; cin>>n>>m;
    
    if(n==0){
        cout<<0<<endl;
    }
    else if(n<m){
        cout<<-1<<endl;
    }
    else{
        int x = (n+1)/2;
        int rem = x%m;
        if(rem==0){
            int ans = x;
            cout<<ans<<endl;
        }
        else{
            int ans = x + m-rem;
            cout<<ans<<endl;
        } 
    }
}

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    
        
        solve();

    

    return 0;
}