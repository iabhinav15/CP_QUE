#include<bits/stdc++.h>
using namespace std;

void solve(){

    int n; cin>>n;
    int arr[n];
    map<int, int> mp;
    for (size_t i = 0; i < n; i++)
    {
        cin>>arr[i];
        mp[arr[i]]++;
    }
    int flag = 0;
    for (auto &&i : mp)
    {
        if(i.second % i.first != 0){
            flag = 1;
            break;
        }
    }
    if(flag) cout<<-1<<endl;
    else {
        vector<vector<pair<int,int>>> v;
        for (size_t i = 0; i < n; i++)
        {
            
        }
        
    }
    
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