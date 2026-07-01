#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int M = 1e9+7;

void solve(){

    ll int n,k; cin>>n>>k;
    string s; cin>>s;
    int cnt_vo=0;
    int cnt_con=0;
    vector<int>v1;
    vector<int>v2;
    for (int i = 0; i < n; i++)
    {
        if(s[i]=='a' or s[i]=='e' or s[i]=='i' or s[i]=='o' or s[i]=='u' ){
            cnt_vo++;
        }
        if(cnt_vo==k ){
            v1.push_back(i);
        }
        if(cnt_vo==k+1){
            v2.push_back(i);
            cnt_vo=1;
        }
    }
    v1.pop_back();
    vector<int> v3;
    for (int i = 0; i < v2.size(); i++)
    {
        v3.push_back(v2[i]-v1[i]);
    }
    ll int ans=1;
    for (int i = 0; i < v3.size(); i++)
    {
        ans = (ans*1LL*v3[i])%M;
    }
    cout<<ans<<endl;
    
    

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