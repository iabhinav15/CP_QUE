#include<bits/stdc++.h>
using namespace std;
#define ll long long

void solve(){

    string s1,s2; cin>>s1>>s2;
    int q; cin>>q;
    for (int i = 0; i < q; i++)
    {
        int a,b,c,d; cin>>a>>b>>c>>d;
        string str1,str2;
        str1 = s1.substr(a-1,b-a+1);
        str2 = s2.substr(c-1,d-c+1);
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