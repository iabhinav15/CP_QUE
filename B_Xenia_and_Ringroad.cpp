#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int M = 1e9+7;

void solve(){

    int n,m; cin>>n>>m;
    int arr[m];
    for (int i = 0; i < m; i++)
    {
        cin>>arr[i];
    }
    ll int time = arr[0]-1;
    for (int i = 1; i < m; i++)
    {
        if(arr[i]<arr[i-1]){
            time += n-(arr[i-1]-arr[i]);
        }
        else{
            time += arr[i]-arr[i-1];
        }
    }
    cout<<time<<endl;

}

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    
        
        solve();

    
    

    return 0;
}