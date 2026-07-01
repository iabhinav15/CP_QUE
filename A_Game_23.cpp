#include<bits/stdc++.h>
using namespace std;
#define int long long int
const int Mod = 1e9+7;

void solve(){

    int n,m; cin>>n>>m;
    if(m%n!=0){
        cout<<-1<<endl;
    }
    else if(n==m){
        cout<<0<<endl;
    }
    else{
        int cnt=0;
        bool flag=false;
        int x = m/n;
        
        while(x%2==0 || x%3==0)
        {
            if(x%2==0){
                cnt++;
                x/=2;
            }
            else if(x%3==0){
                cnt++;
                x/=3;
            }
        }
        
        if(x<2) cout<<cnt<<endl;
        else cout<<-1<<endl;  
    }

}

signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

   
        
        solve();

    
    

    return 0;
}