#include<bits/stdc++.h>
using namespace std;
#define ll long long

void solve(){

    int n; cin>>n;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
    }
    sort(arr,arr+n);
    int mini=INT_MAX;
    for (int i = 0; i < n-2; i++)
    {
        if((arr[i+2]-arr[i])<mini){
            mini = arr[i+2]-arr[i];
        }
    }
    cout<<mini<<endl;
    
    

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