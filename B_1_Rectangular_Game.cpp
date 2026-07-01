#include<bits/stdc++.h>
using namespace std;
#define int long long int
const int Mod = 1e9+7;

int smallestPrimeDivisor(int n){
    if(n%2==0) return 2;
    for (int i = 3; i*i <= n; i++)
    {
        if(n%i==0) return i;
    }
    return n;
}
void solve(){

    int n; cin>>n;
    int sum = n;
    while (n!=1)
    {   
        n = n/smallestPrimeDivisor(n);
        sum += n;
    }
    cout<<sum<<endl;
}

signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    
        solve();

    

    return 0;
}