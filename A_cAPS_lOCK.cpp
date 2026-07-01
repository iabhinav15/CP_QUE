#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int M = 1e9+7;

void solve(){

    string s; cin>>s;
    int n = s.length();
    bool flag1=true;
    for (int i = 1; i < n; i++)
    {
        if(s[i]<65 || s[i]>90){
            flag1=false;
            break;
        }
    }
    if((65<=s[0] && s[0]<=90) && flag1){
        for (int i = 0; i < n; i++)
        {
            s[i] = s[i]+32;
        }
        cout<<s<<endl;
    }
    else if((97<=s[0] && s[0]<=122) && flag1){
        s[0] = s[0] -32;
        for (int i = 1; i < n; i++)
        {
            s[i]=s[i]+32;
        }
        cout<<s<<endl;
    }
    else{
        cout<<s<<endl;
    }

}

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
  
        solve();
    
    return 0;
}