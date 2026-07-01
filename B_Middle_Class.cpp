#include<bits/stdc++.h>
using namespace std;
#define int long long int
const int Mod = 1e9+7;

void solve(){

    int n,x; cin>>n>>x;
    int arr[n];
    int sum = 0;
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
        if(arr[i]>x){
            sum += (arr[i]-x);
        }
    }
    sort(arr,arr+n,greater<int>());

    for (int i = 0; i < n; i++)
    {   
        if(arr[i]<x){
            int y = x - arr[i];
            sum -= y;
            if(sum>=0) arr[i] += y; 
            else break;
        }
    }
    int cnt=0;
    for (int i = 0; i < n; i++)
    {
        if(arr[i]>=x) cnt++;
    }
    cout<<cnt<<endl;

}

signed main()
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