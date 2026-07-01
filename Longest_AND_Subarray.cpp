#include<bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin>>t;
    while(t--)
    {
        int n;cin>>n;

        int x = log2(n);

        int ans = max((n-pow(2,x)+1), pow(2,x-1));

        cout<<ans<<endl;
        
        
        
    }
    

    return 0;
}