#include<bits/stdc++.h>
using namespace std;

 int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);

    long long int t;
    cin>>t;
    while(t--){
        long long int n, a, b;
        cin>>n >> a >> b;
        long long int x=n;
        long long int ct = 0;
        for (long long int i = 0; i < x; i++)
        {
             n=n/2;
             ct++;
            if(n==1){
                break;
 
            }
            
        }
        long long int x1 = (a*ct);
        long long int x2 = b*(ct-1);

        long long int ans = x1 + x2;
        cout<<ans<<endl;
        
    }

    return 0;
}