#include<bits/stdc++.h>
using namespace std;

void solve(){

    long long int n,a,b;
    cin>>n>>a>>b;
    long long int x = (1<<n)-1;
    map<long long int,long long int> mp;
    while (x!=0)
    {
        // cout<<x<<" "<<1<<endl;
        long long int y = (a^x) * (b^x);
        mp[x] = y;
        x = x>>1;
        // cout<<x<<" "<<1<<endl;
    }
    long long ans1 = (a^x) * (b^x);
    mp[x]=ans1;
    // cout<<ans1<<" "<<1<<endl;
    long long int max = INT_MIN;
    long long int ans = 0;
    for (auto &&i : mp)
    {
        if(i.second > max){
            max = i.second;
            ans = i.first;
        }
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