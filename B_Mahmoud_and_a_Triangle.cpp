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
    sort(arr,arr+n);
    bool flag = false;
    for (int i = 0; i < n-2; i++)
    {
        if(((arr[i]+arr[i+1])>arr[i+2])  && ((arr[i]+arr[i+2])>arr[i+1]) && ((arr[i+2]+arr[i+1])>arr[i])){
            cout<<"YES"<<endl;
            flag=true;
            break;
        }
    }
    if(flag==false) cout<<"NO"<<endl;
    

}

signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    
        solve();

    
    

    return 0;
}