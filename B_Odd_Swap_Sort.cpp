#include<bits/stdc++.h>
using namespace std;
#define int long long int
const int Mod = 1e9+7;

void solve(){

    int n; cin>>n;
    int arr[n];
    int curr_odd = 1;
    int curr_even = 2;
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
    }
    
    bool flag = false;
    for (int i = 0; i < n; i++)
    {
        if(arr[i]&1){
            if(arr[i]>= curr_odd){
                curr_odd = arr[i];
            }
            else{
                flag = true;
                break;
            }
        }
        else{
            if(arr[i]>= curr_even){
                curr_even = arr[i];
            }
            else{
                flag = true;
                break;
            }
        }
    }
    
    if(flag) cout<<"No"<<endl;
    else cout<<"Yes"<<endl;
    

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