//accepted
#include<bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t;
    cin>>t;
    while(t--)
    {
        int a,b,c,d;cin>>a>>b>>c>>d;
        if((a+1)%b == (c+1)%d){
            cout<<1<<endl;
        }
        else{
            long long int lcm = (d*1LL*b)/__gcd(b,d);
            int rem = a%b;
            cout<<lcm-rem<<endl;
        }
    }
    

    return 0;
}