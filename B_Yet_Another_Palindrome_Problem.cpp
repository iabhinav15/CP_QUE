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
    
    bool flag=false;
    for (int i = 0; i < n-2; i++)
    {   
        for (int j = i+2; j < n; j++)
        {
            if(arr[i]==arr[j]){
                flag=true;
                break;
            }
        }
    }
    
    
    if(flag) cout<<"YES"<<endl;
    else cout<<"NO"<<endl;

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