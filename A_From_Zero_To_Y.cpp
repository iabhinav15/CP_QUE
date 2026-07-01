#include<bits/stdc++.h>
using namespace std;
#define ll long long

void solve(){

    int x,y; cin>>x>>y;
    int q = y/x;
    int rem = y%x;
    int sum = 0;
    while (q!=0)
    {
        sum +=  q%10;
        q = q/10;
    }
    cout<<sum+rem<<endl;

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