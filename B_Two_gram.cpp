#include<bits/stdc++.h>
using namespace std;
#define ll long long

void solve(){

    int n; cin>>n;
    string s; cin>>s;
    map<string, int> mp;
    for (int i = 0; i < n-1; i++)
    {
        mp[s.substr(i,2)]++;
    }
    int maxi = INT_MIN;
    string str;
    for (auto &&i : mp)
    {
        if(i.second>maxi){
            maxi = i.second;
            str = i.first;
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