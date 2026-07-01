#include<bits/stdc++.h>
using namespace std;
#define int long long int
const int Mod = 1e9+7;

void solve(){

    string s; cin>>s;
    int q; cin>>q;
    int n = s.length();
    int arr[n]={0};
    int total=0;
    for (int i = 1; i < n; i++)
    {
        if(s[i]==s[i-1]){
            total++;
        }
        arr[i]=total;
    }
    while (q--)
    {
        int x,y; cin>>x>>y;
        cout<<arr[y-1]-arr[x-1]<<endl;
    }
    
    
}

signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

   
        
        solve();

    
    

    return 0;
}