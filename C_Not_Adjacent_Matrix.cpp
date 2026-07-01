#include<bits/stdc++.h>
using namespace std;
#define int long long int
const int Mod = 1e9+7;

void solve(){

    int n; cin>>n;
    if(n==1){
        cout<<1<<endl;
    }
    else if(n==2){
        cout<<-1<<endl;
    }
    else{
        int cnt=0;
        for (int i = 1; i <= n*n; i++)
        {
            if(i&1){
                cout<<i<<" ";   
                cnt++; 
            }   
            if(cnt==n){
                cnt=0;
                cout<<endl;
            }
        }
        for (int i = 1; i <= n*n; i++)
        {
            if(!(i&1)){
                cout<<i<<" ";   
                cnt++; 
            }   
            if(cnt==n){
                cout<<endl;
                cnt=0;
            }
        }
        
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