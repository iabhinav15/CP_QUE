#include<bits/stdc++.h>
using namespace std;
#define int long long int
const int Mod = 1e9+7;

void solve(){

    int n; cin>>n;
    string s1="",s2="";
    bool flag = false;
    while (n)
    {
        int digit = n%10;
        if(digit==1 && flag==false){
            s1 += to_string(digit/2);
            s2 += to_string(digit - (digit/2));
            flag=true;
        }
        else if(digit==1 && flag){
            s2 += to_string(digit/2);
            s1 += to_string(digit - (digit/2));
            flag=false;
        }
        else{
            s1 += to_string(digit/2);
            s2 += to_string(digit - (digit/2));
        }
        
        n /= 10;
    }
    reverse(s1.begin(),s1.end());
    reverse(s2.begin(),s2.end());
    int x = stoi(s1);
    int y = stoi(s2);
    cout<<x<<" "<<y<<endl;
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