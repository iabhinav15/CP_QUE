#include<bits/stdc++.h>
using namespace std;
#define ll long long
void solve(){

    ll int n,q; cin>>n>>q;
    ll int arr[n];
    ll int sum1[n];
    ll int sum2[n];
    for (ll int i = 0; i < n; i++)
    {
        cin>>arr[i];
        
    }
    ll int sum=0;
    for (ll int i = 0; i < n; i++)
    {   
        sum += arr[i];
        sum1[i]=sum;
    }
    sum=0;
    for (ll int i = n-1; i >= 0; i--)
    {   
        sum += arr[i];
        sum2[i]=sum;
    }
    
    for (ll int i = 0; i < q; i++)
    {
        ll int l,r,k;
        cin>>l>>r>>k;
        ll int summation1 = (r-l+1)*1LL*k;
        ll int summation2;
        ll int summation3;
        if(l>=2)
            summation2 = sum1[l-2];
        else 
            summation2 = 0;
        if(r<n)
            summation3 = sum2[r];
        else 
            summation3 = 0;
        if((summation1 + summation2 + summation3)&1) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
    
    

}

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    long long int t;
    cin>>t;
    while(t--)
    {
        
        solve();

    }
    

    return 0;
}