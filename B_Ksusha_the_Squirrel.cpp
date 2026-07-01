#include<bits/stdc++.h>
using namespace std;
#define ll long long

void solve(){

    int n,k; cin>>n>>k;
    string s; cin>>s;
    int cnt=0;
    bool flag=false;
    for (int i = 0; i < n; i++)
    {
        if(s[i]=='#') cnt++;
        if(cnt>k-1) {
            flag=true;
            break;
        }
        if(s[i]=='.') cnt=0;
    }
    if(flag) cout<<"NO"<<endl;
    else cout<<"YES"<<endl;
    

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