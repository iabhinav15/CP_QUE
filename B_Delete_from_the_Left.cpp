#include<bits/stdc++.h>
using namespace std;
#define ll long long

void solve(){

    string s,t; cin>>s>>t;
    int x = s.length()<=t.length() ? s.length() : t.length();
    int i=s.length()-1;
    int j=t.length()-1;
    int cnt=0;
    while(x--){
        if(s[i]!=t[j]){
            break;
        }
        else cnt++;
        i--;
        j--;
    }
    cout<<(s.length()-cnt) + (t.length()-cnt) <<endl;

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