//accepted
#include<bits/stdc++.h>
using namespace std;

void solve(){

    int n,m,k; cin>>n>>m>>k;

    map<int, int> mp;

    for (size_t i = 1; i <= k; i++)
    {
        int x;cin>>x;
        mp[x]++;
    }

    int cnt = 0;
    vector<int> v;

    for (auto &&i : mp)
    {
        if(i.first <= n){
            if(i.second > 1){
                cnt++;
                v.push_back(i.first);
            }
        }
    }
    cout<<cnt<<" ";
    for (auto &&i : v)
    {
        cout<<i<<" ";
    }
    cout<<endl;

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