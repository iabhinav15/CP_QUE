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
    map<int,int> mp;
    for (int i = 0; i < n; i++)
    {
        mp[arr[i]]++;
    }
    int maxi=0;
    for (auto &&i : mp)
    {
        maxi = max(i.second,maxi);
    }

    map<int,int> mp1;
    int idx=0;
    for (int i = 0; i < n; i++)
    {
        mp1[arr[i]]++;
        
        if(mp1[arr[i]]>=maxi){
            idx=i;
            break;
        }
    }
    cout<<arr[idx]<<endl;

}

signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    
        
        solve();

    
    

    return 0;
}