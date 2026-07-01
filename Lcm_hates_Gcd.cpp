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
        int a,b;cin>>a>>b;
        int x=a;

        int lcm = (a*x)/ __gcd(a,x);

        int gcd =   __gcd(b,x);

        cout<<lcm-gcd<<endl;

    }
    

    return 0;
}