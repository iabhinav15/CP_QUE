#include<bits/stdc++.h>
using namespace std;

void solve(){

    string s;
    cin>>s;
    int cnt=1;
    
    for (int i = 0; i < s.length()-1; i++)
    {   
        if(s[i]==s[i+1]) cnt++;
        else cnt=1;
        if(cnt>=7) break;
    }

    if(cnt>=7) cout<<"YES"<<endl;
    else cout<<"NO"<<endl;
    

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