#include<bits/stdc++.h>
using namespace std;
#define int long long int
const int Mod = 1e9+7;

void solve(){

    string s; cin>>s;
    int n = s.length();
    bool flag = true;
    for (int i = 0; i < n; i++)
    {
        if(s[0]!=s[i]){
            flag = false;
            break;
        }
    }
    if(flag){
        cout<<s<<endl;
    }
    else{
        string s1="";
        s1+=s[0];
        for (int i = 1; i < n; i++)
        {
            if(s[i]!=s[i-1]) s1+=s[i];
            else{
                if(s[i]=='0'){
                    s1+='1';
                    s1+=s[i];
                }
                else{
                    s1+='0';
                    s1+=s[i];
                }
            }
        }
        cout<<s1<<endl;
    }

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