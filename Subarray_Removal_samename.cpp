#include<bits/stdc++.h>
using namespace std;

void solve(){

    int n;cin>>n;
    int arr[n];

    int cnt0=0,cnt1=0;
    for (size_t i = 0; i < n; i++)
    {
        cin>>arr[i];
        if(arr[i]==0) cnt0++;
        else cnt1++;
    }

    if(cnt0==cnt1) cout<<cnt0<<endl;
    else if(cnt0>cnt1){

        cout<<cnt1 <<endl;
    }
    else if(cnt0<cnt1){
        int extra_1 = cnt1 - cnt0;  
        
        cout<<cnt0 + (extra_1/3)<<endl;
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