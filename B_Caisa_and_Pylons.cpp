#include<bits/stdc++.h>
using namespace std;
#define int long long int
const int Mod = 1e9+7;

void solve(){

    int n; cin>>n;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
    }
    int cost = arr[0];
    int energy = 0;
    for (int i = 0; i < n-1; i++)
    {
        if(arr[i]>arr[i+1]){
            energy += arr[i]-arr[i+1];
        }
        else{
            int diff = arr[i+1] - arr[i];
            if(energy>=diff){
                energy -= diff;
            }
            else{
                int diff2 = diff - energy;
                energy=0;
                cost += diff2;
            }
        }
    }
    
    cout<<cost<<endl;

}

signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

   
        
        solve();

    
    

    return 0;
}