#include<bits/stdc++.h>
using namespace std;
#define int long long int
const int Mod = 1e9+7;

void solve(){

    int n,k; cin>>n>>k;
    if(n>k){
        int x = (n+k-1)/k;
        int req_sum = k*x;
        int q = req_sum/n;
        int rem = req_sum%n;
        if(rem!=0){
            cout<<q+1<<endl;
        }
        else cout<<q<<endl;
    }
    else{
        int req_sum = k;
        int q = req_sum/n;
        int rem = req_sum%n;
        if(rem!=0){
            cout<<q+1<<endl;
        }
        else cout<<q<<endl; 
    }

}

signed main()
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