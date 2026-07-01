#include<bits/stdc++.h>
using namespace std;
#define ll long long

void solve(){

    int n,k,q; cin>>n>>k>>q;
    int arr[n];
    int cnt=0;
    vector<int> v(n,0);
    for (int i = 0; i < n; i++)
    {   
        cin>>arr[i];
        if(arr[i]<=q){ 
            cnt++;
            
        }
        if(arr[i]>q || i==n-1){
            v.push_back(cnt);
            cnt=0;
        }
    }
    ll int sum=0;
    for (auto &&i : v)
    {
        sum += (i*1LL*(i-1))/2;
    }
    cout<<sum<<endl;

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