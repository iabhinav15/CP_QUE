#include<bits/stdc++.h>
using namespace std;
#define int long long int
const int Mod = 1e9+7;

void solve(){

    int n; cin>>n; 
    int arr[n];
    int frq[101]={0};
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
        frq[arr[i]]++;
    }
    bool flag=false;
    for (int i = 0; i < 100; i++)
    {
        if(frq[i]<frq[i+1]){
            flag=true;
            break;
        }
    }
    if(flag==false) cout<<"YES"<<endl;
    else cout<<"NO"<<endl;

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