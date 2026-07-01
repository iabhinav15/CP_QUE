#include<bits/stdc++.h>
using namespace std;

void solve(){

    int n,m;
    cin>>n>>m;
    int arr[m];
    for (int i = 0; i < m; i++)
    {
        cin>>arr[i];
    }
    sort(arr,arr+m);
    int mini=INT_MAX;
    int d;
    for (int i = 0; i <= m-n; i++)
    {
        d=arr[i+n-1]-arr[i];
        if(mini>d){
            mini=d;
        }
    }
    
    cout<<mini<<endl;
    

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