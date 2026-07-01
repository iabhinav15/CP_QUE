#include<bits/stdc++.h>
using namespace std;

const int M = 1e9 +7;

int power(int a, int b){
    int ans=1;
    while (b)
    {
        if(b&1){
            ans=(ans*1LL*a)%M;
        }
        a = (a*1LL*a)%M;
        b>>=1;
    }

    return ans;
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
        int n;cin>>n;

        cout<<power(2,n-1)<<endl;
        
    }

    return 0;
}