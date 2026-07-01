#include<bits/stdc++.h>
using namespace std;
#define int long long int
const int Mod = 1e9+7;

void solve(){

    int n; cin>>n;
    string s=""; 
    int cntA=0,cntB=0,cntAB=0,cntO=0;
    for (int i = 0; i < n; i++)
    {   
        string s; cin>>s;
        if(s=="A") cntA++;
        if(s=="B") cntB++;
        if(s=="AB") cntAB++;
        if(s=="O") cntO++;
    }
   
    cout<<max(cntA+cntAB+cntO,cntB+cntAB+cntO)<<endl;
    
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