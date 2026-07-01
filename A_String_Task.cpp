#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int M = 1e9+7;

void solve(){

    string s; cin>>s;
    int n = s.length();
    string str="";
    for (int i = 0; i < n; i++)
    {
        if(s[i]!='A' && s[i]!='a' && s[i]!='E' && s[i]!='e' && s[i]!='I' && s[i]!='i' && s[i]!='O' && s[i]!='o' && s[i]!='U' && s[i]!='u' && s[i]!='Y' && s[i]!='y'){
            str.push_back('.');
            if(s[i] <= 90 && s[i]>=65) s[i]=s[i]+32;
            str.push_back(s[i]);
        }
    }
    cout<<str<<endl;
    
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