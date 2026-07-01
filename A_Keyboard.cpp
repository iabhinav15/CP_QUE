#include<bits/stdc++.h>
using namespace std;
#define ll long long

void solve(){

    char ch; cin>>ch;
    string s; cin>>s;
    string str = "*qwertyuiop*asdfghjkl;*zxcvbnm,./*";
    string ans="";
    if(ch=='R'){
        for (int i = 0; i < s.length(); i++)
        {
            for (int j = 0; j < 34; j++)
            {
                if(s[i]==str[j] && str[j-1]!='*'){
                    ans.push_back(str[j-1]);
                }
            }
            
        }
        cout<<ans<<endl;
        
    }
    else{
        for (int i = 0; i < s.length(); i++)
        {
            for (int j = 0; j < 34; j++)
            {
                if(s[i]==str[j] && str[j+1]!='*'){
                    ans.push_back(str[j+1]);
                }
            }
            
        }
        cout<<ans<<endl;
    }

}

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    // int t;
    // cin>>t;
    // while(t--)
    // {
        
        solve();

    // }
    

    return 0;
}