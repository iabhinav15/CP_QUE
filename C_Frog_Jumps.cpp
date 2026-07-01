#include<bits/stdc++.h>
using namespace std;
#define int long long int
const int Mod = 1e9+7;

void solve(){

    string s; cin>>s;
    int n = s.length();
    vector<int> v;
    int cnt=0;
    for (int i = 0; i < n; i++)
    {
        if(s[i]!='R'){
            cnt++;
        }
        if(s[i]=='R' || i==n-1){
            v.push_back(cnt+1);
            cnt=0;
        }
    }
    int max_dis = *max_element(v.begin(),v.end());
    cout<<max_dis<<endl;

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