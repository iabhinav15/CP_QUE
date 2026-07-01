#include<bits/stdc++.h>
using namespace std;

void solve(){

    int n; cin>>n;
    int arr[n];
    int cnt=0;

    for (size_t i = 0; i < n; i++)
    {
        cin>>arr[i];
        if(arr[0]==arr[i]) cnt++;
    }
    if(cnt==n){
        cout<<"YES"<<endl;
    }
    else{
        if(!(n&1)){
            int x = arr[0];
            for (size_t i = 1; i < n; i++)
            {
                x = x^arr[i];
            }
            if(x==0){
                cout<<"YES"<<endl;
            }
            else{
                cout<<"NO"<<endl;
            }
        }
        else{
            cout<<"YES"<<endl;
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