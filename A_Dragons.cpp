#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int M = 1e9+7;

void solve(){

    ll int s,n; cin>>s>>n;
    vector<pair<int, int>> v;
    for (int i = 0; i < n; i++)
    {   
        int x,y; cin>>x>>y;
        v.push_back({x,y});
    }

    sort(v.begin(),v.end());
    bool flag = false;
    for (auto &&i : v)
    {
        if(i.first<s){
            s += i.second;
        }
        else{
           flag = true;
           break;
        }
    }
    if(flag==false){
        cout<<"YES"<<endl;
    }
    else cout<<"NO"<<endl;

}

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    
        
        solve();

    
    

    return 0;
}