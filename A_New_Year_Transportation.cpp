#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int M = 1e9+7;

void solve(){

    int n,m; cin>>n>>m;
    int arr[n+1];
    for (int i = 1; i <= n; i++)
    {
        cin>>arr[i];
    }

    int sum=0,i=1;
    while (i!=m && i<=n) 
    {
        sum = arr[i]+i;
        i = sum;
    }
    
    if(i==m){
        cout<<"YES"<<endl;
    }
    else cout<<"NO"<<endl;
}

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    
        
        solve();

    
    

    return 0;
}