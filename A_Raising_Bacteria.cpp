#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int M = 1e9+7;

void solve(){

    ll int n; cin>>n;
    int q,rem,cnt=0;
    while (n)
    {
        q = n/2;
        rem = n%2;
        n = q;
        if(rem==1){
            cnt++;
        }
    }
    cout<<cnt<<endl;


}

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

     
        solve();

    
    

    return 0;
}