#include<bits/stdc++.h>
using namespace std;
#define int long long int
const int Mod = 1e9+7;

void solve(){

    int n; cin>>n;
    if(n<=1) cout<<0<<endl;
    else{
        int cnt=0;
        int h=1;
        while (n>=2)
        {
            int sum = ((3*h*h) + h)/2;
            if(sum==n){
                cnt++;
                n-=sum;
                h=0;
            }
            else if(sum>n){
                sum = ((3*(h-1)*(h-1)) +h-1)/2;
                n -= sum;
                cnt++;
                h=0;
            }
            h++;
        }
        cout<<cnt<<endl;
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