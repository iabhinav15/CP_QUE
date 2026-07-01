#include<bits/stdc++.h>
using namespace std;
#define ll long long

void solve(){

    int n; cin>>n; 
    int arr[n];
    int ans=0;
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
        if(arr[i]<0){
            ans=arr[i];
        }
    }
    if(ans==0){
        cout<<*max_element(arr,arr+n)<<endl;
    }
    else{
        cout<<ans<<endl;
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