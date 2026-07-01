//accepted
#include<bits/stdc++.h>
using namespace std;

void solve(){

    long long int n; cin>>n;
    int arr[n];

    for (size_t i = 0; i < n; i++)
    {
        cin>>arr[i];
    }
    sort(arr,arr+n);

   long long int max1 = max(arr[0]*1LL*arr[1] + arr[0]-arr[1], arr[0]*1LL*arr[1] + arr[1]-arr[0]);
    
    long long int max2 = max(arr[n-1]*1LL*arr[n-2] + arr[n-1]-arr[n-2],arr[n-1]*1LL*arr[n-2] + arr[n-2]-arr[n-1]);

    cout<<max(max1,max2)<<endl;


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