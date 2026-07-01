#include<bits/stdc++.h>
using namespace std;

const int m = 1000000007;
long long int factorial(long long int n)
{
    if (n == 0 || n == 1)
        return 1;
    return (n * 1LL* factorial(n - 1))%m;
}
void solve(){

    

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