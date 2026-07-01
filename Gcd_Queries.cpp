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
        int n,q;
        cin>>n>>q;
        
        int arr[n+1];
        for (int i = 1; i <= n; i++)
        {
            cin>>arr[i];
        }

        int a[n+10]={0};
        int b[n+10]={0};
        for (int i = 1; i <= n; i++)
        {
            a[i]=__gcd(a[i-1],arr[i]);
        }

        for (int i = n; i >=1; i--)
        {
            b[i]=__gcd(b[i+1],arr[i]);
        }
        
        while (q--)
        {
            int l,r;cin>>l>>r;
            
            cout<<__gcd(a[l-1],b[r+1])<<endl;
            
        }
        
        
    }
    

    return 0;
}