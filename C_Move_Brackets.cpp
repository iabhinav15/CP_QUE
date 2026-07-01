#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int M = 1e9+7;

void solve(){

    int n; cin>>n;
    string s; cin>>s;
    int cnt=0;
    for (int i = 0; i < n; i++)
    {
        if(s[i]=='(') cnt++;
        else if(s[i]==')' && cnt>0) cnt--;
    }
    cout<<cnt<<endl;
    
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