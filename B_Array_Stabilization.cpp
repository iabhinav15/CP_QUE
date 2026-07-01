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
    if(n==2){
        cout<<0<<endl;
    }
    else{
        int ins1 = arr[n-2]-arr[0];
        int ins2 = arr[n-1]-arr[1];
        ins2>=ins1 ? cout<<ins1<<endl : cout<<ins2<<endl;
    }
    

}

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    
        solve();

    

    return 0;
}