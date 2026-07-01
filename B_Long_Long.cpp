#include<bits/stdc++.h>
using namespace std;
#define int long long int
const int Mod = 1e9+7;

void solve(){

    int n; cin>>n;
    int arr[n];
    int sum=0;
    int cnt=0;
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
        sum += abs(arr[i]);
    }
    bool flag=false;
    for (int i = 0; i < n; i++)
    {
        if(arr[i]<0 && flag==false){
            cnt++;
            flag=true;
        }
        else if(arr[i]>0){
            flag=false;
        }
    }
    cout<<sum<<" ";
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