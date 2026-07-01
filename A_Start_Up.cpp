#include<bits/stdc++.h>
using namespace std;
#define int long long int
const int Mod = 1e9+7;
bool check_palindrome(string s, int n){
    bool flag=false;
    for (int i = 0; i < n/2; i++)
    {
        if(s[i]==s[n-1-i]){
            continue;
        }
        else{
            flag=true;
            break;
        }
    }
    if(flag) return false;
    return true;
    
}   
void solve(){

    string s; cin>>s;
    int n = s.length();
    bool flag = false;
    for (int i = 0; i < n; i++)
    {
        if(s[i]=='A' || s[i]=='H' || s[i]=='I' || s[i]=='M' || s[i]=='O' || s[i]=='T' || s[i]=='U' || s[i]=='V' || s[i]=='W' || s[i]=='X' || s[i]=='Y' ){
            continue;
        }
        else{
            flag=true;
            break;
        }
    }
    if(flag==false && check_palindrome(s,n)){
        cout<<"YES"<<endl;
    }
    else{
        cout<<"NO"<<endl;
    }
    

}

signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    
        
        solve();

    
    

    return 0;
}