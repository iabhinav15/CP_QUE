#include<bits/stdc++.h>
using namespace std;
#define int long long int
const int Mod = 1e9+7;

void solve(){

    int n; cin>>n;
    map <string,int> mp;
    while(n--){
        string s; cin>>s;
        int x,y,a,b,c,d,e; cin>>x>>y>>a>>b>>c>>d>>e;
        int sum=0;
        sum += ((100*x)-(50*y));
        sum += a+b+c+d+e;
        
        mp[s]=sum;
    }
    int maxi=INT_MIN;
    string ans="";
    for (auto &&i : mp)
    {
        if(i.second>maxi){
            maxi = i.second;
            ans = i.first;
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