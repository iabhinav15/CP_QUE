#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int M = 1e9+7;

void solve(){

    int n; cin>>n;
    vector<string> v;
    while (n--)
    {
        string s; cin>>s;
        v.push_back(s);
    }
    
    string str2;
    int cnt1=0,cnt2=0;
    for (auto &&i : v)
    {
        if(i==v[0]){
            cnt1++;
        }
        else{
            str2 = i;
            cnt2++;
        }
    }
    if(cnt1>cnt2){
        cout<<v[0]<<endl;
    }
    else cout<<str2<<endl;
    
}

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    
        
        solve();

    
    
    return 0;
}