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
    int cnt1=0,cnt2=0;
    for (int i = 0; i < n; i++)
    {
        if(arr[0]==arr[i]) cnt1++;
    }
    if(cnt1==n){
        cout<<(n*1LL*(n-1))<<endl;
    }
    else{
        for (int i = n - 1; i >= 0; i--)
        {
            if(arr[n-1]==arr[i]) cnt2++;
            
        }
        
        cout<<2*1LL*cnt2*1LL*cnt1<<endl;
    }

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