//accepted
#include<bits/stdc++.h>
using namespace std;

void solve(){

    int n; cin>>n;
    int arr[n];
    for (size_t i = 0; i < n; i++)
    {
        cin>>arr[i];
    }
    vector<int> v(33,0);

    for (size_t i = 0; i < n; i++)
    {
        int x = log2(arr[i])+1;
        v[x]++;
    }
    long long int ans=0;
    for (size_t i = 1; i < 33; i++)
    {
        long long int y = (v[i]*1LL*(v[i]-1))/2;
        ans += y;
    }
    cout<<ans<<endl;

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