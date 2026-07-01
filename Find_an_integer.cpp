//solved
#include<bits/stdc++.h>
using namespace std;

void solve(){

    long long int x, y;
    cin>>x>>y;
        if(x==y){
            cout<<x<<endl;
        }
        else if(x%y==0 || y%x==0){

            cout<<abs(x-y)<<endl;

        }else{

        
            long long int lcm = (x*1LL*y)/__gcd(x,y);

            // long long int _min1 = min(x,y);
            long long int _max1 = max(x,y);

            long long int a = lcm - x;
            long long int b = lcm - y;

            // long long int _min = min(a,b);
            long long int _max = max(a,b);

            // long long int ans = abs(_min - _min1);
            long long int ans = abs(_max - _max1);


            cout<<ans<<endl;
        }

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