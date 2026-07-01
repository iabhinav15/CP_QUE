#include<bits/stdc++.h>
using namespace std;
#define ll long long

void solve(){

    int n; cin>>n;
    string s; cin>>s;
    int cnt=0;
    int x=0,y=0;
    for (int i = 0; i < n-1; i++)
    {
        if(s[i]=='U'){
            y = y+1;
            if(x==y && (s[i+1]=='U')){
                cnt++;
            }
        }
        else{
            x = x + 1;
            if(x==y && (s[i+1]=='R')){
                cnt++;
            }
        } 
    }
    cout<<cnt<<endl;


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