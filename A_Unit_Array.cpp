#include<bits/stdc++.h>
using namespace std;
#define int long long int
const int Mod = 1e9+7;

void solve(){

    int n; cin>>n;
    int arr[n];
    int cnt_1=0;
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
        if(arr[i]<0){
            cnt_1++;
        }
    }
    int cnt1 = n-cnt_1;
    if( n==2 || n==3){
        cout<<cnt_1<<endl;
    }
    else if(cnt1>=cnt_1 && !(cnt_1&1)){
        cout<<0<<endl;
    }
    else if(cnt1>=cnt_1 && (cnt_1&1)){
        cout<<1<<endl;
    }
    else {
        int diff = abs(cnt_1-cnt1);
        int diff1 = (diff+1)/2;
        int diff2 = cnt_1-diff1;
        if(diff2&1) cout<<diff1+1<<endl;
        else cout<<diff1<<endl;
        
    }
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