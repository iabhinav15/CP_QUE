#include<bits/stdc++.h>
using namespace std;
#define ll long long

void solve(){
    int n; cin>>n;
    string s;
    cin>>s;
    int cnt_0=0, cnt_1=0;
    for (int  i = 0; i < n; i++)
    {
        if(s[i]=='0') cnt_0++;
        if(s[i]=='1') cnt_1++;
    }
    cnt_0>=cnt_1 ? cout<<n- 2*cnt_1<<endl :  cout<<n- 2*cnt_0<<endl;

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