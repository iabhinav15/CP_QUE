#include<bits/stdc++.h>
using namespace std;
#define int long long int
const int Mod = 1e9+7;

void solve(){

    int a,b,n,s; cin>>a>>b>>n>>s;
    if(a*n<=s && b>=(s-(a*n))){
        cout<<"YES"<<endl;
    }
    else if(a*n<=s && b<(s-(a*n))){
        cout<<"NO"<<endl;
    }
    else if(a*n>=s){
        int rem = s%n;
        if(rem==0){
            cout<<"YES"<<endl;
        }
        else{
            if(rem<=b){
                cout<<"YES"<<endl;
            }
            else cout<<"NO"<<endl;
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