#include<bits/stdc++.h>
using namespace std;
#define ll long long

void solve(){

    int n; cin>>n; 
    string s; cin>>s;
    char ch = s[0];
    string str = "";
    for (int i = 1; i < n; i++)
    {
        if(s[i]==ch){
            str.push_back(ch);
            if((i+1)<=(n-1)){
                ch = s[i+1];
                i++;
            }
        }
    }
    
    cout<<str<<endl;
}

int main()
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