#include<bits/stdc++.h>
using namespace std;
#define ll long long

void solve(){

    int n,m; cin>>n>>m; 
    int arr[n];

    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
    }
    sort(arr,arr+n);
    int sum=0;
    for (int i = 0; i < m; i++)
    {
        if(arr[i]<0){
             sum += arr[i];
        }
           
    }
    cout<<abs(sum)<<endl;
    
}

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    // int t;
    // cin>>t;
    // while(t--)
    // {
        
        solve();

    // }
    

    return 0;
}