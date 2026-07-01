#include<bits/stdc++.h>
using namespace std;
#define int long long int
const int Mod = 1e9+7;

void solve(){

    int n; cin>>n;
    vector<string> v;
    for (int i = 0; i < n; i++)
    {   
        string s; cin>>s;
        v.push_back(s);
    }
    reverse(v.begin(),v.end());
    map<string,int> mp;
    string ans="";
    for (int i = 0; i < n; i++)
    {
        if(mp[v[i]]==0){
            ans += v[i].substr(v[i].length()-2,2);
            mp[v[i]]++;
        }
    }
    cout<<ans<<endl;

}

signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    
        
        solve();

    
    

    return 0;
}