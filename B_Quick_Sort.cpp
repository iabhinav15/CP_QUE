#include<bits/stdc++.h>
using namespace std;
#define ll long long

void solve(){

    int n,k; cin>>n>>k;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
    }
    int key=1,cnt=0;
    for (int i = 0; i < n; i++)
    {
        if(arr[i]==key){
            cnt++;
            key++;
        }
    }
    int dearranged = n-cnt;
    int ans = ceil(((double)dearranged)/k);
    cout<<ans<<endl;
    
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