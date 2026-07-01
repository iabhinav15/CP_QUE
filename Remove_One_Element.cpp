//accepeted
#include<bits/stdc++.h>
using namespace std;

void solve(){

    int n; cin>>n;
    int a[n], b[n-1];
    for (size_t i = 0; i < n; i++)
    {
        cin>>a[i];
    }
    for (size_t i = 0; i < n-1; i++)
    {
        cin>>b[i];
    }
    sort(a,a+n);
    sort(b,b+n-1);
    map<int, int> mp;
    for (size_t i = 0; i < n-1; i++)
    {
        int x = b[i]-a[i];
        int y = b[i]-a[i+1];
        mp[x]++;
        mp[y]++;
    }
    vector<int> v;
    for (auto &&i : mp)
    {
        if(i.second == n-1 && i.first>0){
            v.push_back(i.first);
        }
    }
    cout<<*min_element(v.begin(),v.end())<<endl;
    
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