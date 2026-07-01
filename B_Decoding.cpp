#include<bits/stdc++.h>
using namespace std;
#define ll long long

void solve(){

    int n; cin>>n;
    string s; cin>>s;
    string s1,s2;
    if(n&1){
        for (int i = 0; i < s.length(); i+=2)
        {
            s1.push_back(s[i]);
        }
        for (int i = 1; i < n; i+=2)
        {
            s2.push_back(s[i]);
        }
        reverse(s2.begin(),s2.end());
        cout<<s2+s1<<endl;
    }
    else{
        for (int i = 0; i < s.length(); i+=2)
        {
            s1.push_back(s[i]);
        }
        for (int i = 1; i < n; i+=2)
        {
            s2.push_back(s[i]);
        }
        reverse(s1.begin(),s1.end());
        cout<<s1+s2<<endl;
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