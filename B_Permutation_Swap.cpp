#include<bits/stdc++.h>
using namespace std;

void solve(){

    int n; cin>>n; 
    int arr[n+1];
    int gcd = 0;
    for (int i = 1; i <= n; i++)
    {
        cin>>arr[i];
        int d = abs(arr[i]-i);
        gcd = __gcd(gcd,d);
    }
    cout<<gcd<<endl;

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