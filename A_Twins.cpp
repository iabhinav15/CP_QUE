#include<bits/stdc++.h>
using namespace std;

void solve(){

    int n;cin>>n;
    int arr[n];
    int sum=0;
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
        sum += arr[i];
    }
    sort(arr,arr+n,greater<int>());
    int x = 0;
    int cnt=0;
    for (int i = 0; i < n; i++)
    {
        x += arr[i];
        cnt++;
        if(x>(sum/2)) {
            break;
        }
    }
    cout<<cnt<<endl;

    

}

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    // int t;
    // cin>>t;
    // while(t--)
    // {
        
        solve();

    // }
    

    return 0;
}