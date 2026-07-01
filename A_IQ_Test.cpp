#include<bits/stdc++.h>
using namespace std;
#define int long long int
const int Mod = 1e9+7;

void solve(){

    vector<vector<char>> vv;
    
    for (int i = 0; i < 4; i++)
    {
        vector<char> v;
        string s; cin>>s;
        for (int j = 0; j < 4; j++)
        {
            v.push_back(s[j]);   
        } 
        vv.push_back(v);
    }

    bool flag=false;
    for (int i = 0; i < 3; i++)
    {   
        int cnt=0;
        for (int j = 0; j < 3; j++)
        {
            if((vv[i][j]==vv[i][j+1] && (vv[i][j+1]==vv[i+1][j+1] or vv[i][j]==vv[i+1][j] )) or (vv[i+1][j+1]==vv[i+1][j] && (vv[i][j]==vv[i+1][j] or vv[i][j+1]==vv[i+1][j+1] or vv[i][j]==vv[i+1][j] ))) cnt++;
        }
        if(cnt>=1){
            flag=true;
            break;
        }
    }
    if(flag) cout<<"YES"<<endl;
    else cout<<"NO"<<endl;

}

signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    
        
        solve();

    
    

    return 0;
}