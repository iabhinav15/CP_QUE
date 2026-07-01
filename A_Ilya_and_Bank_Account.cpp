#include<bits/stdc++.h>
using namespace std;

void solve(){

    string s; cin>>s;

    int x = stoi(s);
    char last_char1 = s[s.length()-1];
    s.pop_back();
    string s1 = s;
    s.pop_back();
    s.push_back(last_char1);
    string s2 = s;
    int y = stoi(s1);
    int z = stoi(s2);
    cout<<max(x,max(y,z))<<endl;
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