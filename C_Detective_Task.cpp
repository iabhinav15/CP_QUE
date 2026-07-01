#include<bits/stdc++.h>
using namespace std;
#define int long long int
const int Mod = 1e9+7;

void solve(){

    string s; cin>>s;
    int n = s.length();
    int idx=0;
    for (int i = 0; i < n; i++)
    {
        if(s[i]=='1') idx=i;
    }
    int cnt=0;
    for (int i = idx; i < n; i++)
    {
        cnt++;
        if(s[i]=='0') break;
    }
    cout<<cnt<<endl;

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