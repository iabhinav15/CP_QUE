//accepted
#include<bits/stdc++.h>
using namespace std;

void solve(){

    int n;cin>>n;
    int arr[n+1];
    memset(arr, 0, sizeof(arr));
    for (size_t i = 0; i < 2*n; i++)
    {
        int x; cin>>x;
        arr[x]++;
    }
    for (size_t i = 0; i <= n; i++)
    {
        if(arr[i] == 0){
            cout<<"YES"<<endl;
            break;
        }
        if(arr[i]==1){
            cout<<"NO"<<endl;
            break;
        }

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