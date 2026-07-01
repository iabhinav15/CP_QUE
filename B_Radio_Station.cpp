#include<bits/stdc++.h>
using namespace std;
#define ll long long

string nameServer(string s,int n, vector<pair<string,string>> &v){
    s.pop_back();
    for (int i = 0; i < n; i++)
    {
        if(s==v[i].second){
            return v[i].first;
        }
    }
    return "";
}
void solve(){

    int n,m; cin>>n>>m;
    vector<pair<string,string>> vp;
    for (int i = 0; i < m+n; i++)
    {
        string s1,s2; cin>>s1>>s2;
        vp.push_back({s1,s2});
    }
    for (int i = n; i < m+n; i++)
    {
        cout<<vp[i].first<<" "<<vp[i].second<<" "<<"#"<<nameServer(vp[i].second,n,vp)<<endl;
    }
    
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