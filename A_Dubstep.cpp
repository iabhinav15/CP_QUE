#include<bits/stdc++.h>
using namespace std;

void solve(){

    string s; cin>>s;
    vector<char> v;
    int length=s.length();
    s.push_back('@');
    s.push_back('@');
    for (int i = 0; i < length; i++)
    {   
        if(s[i]=='W' && s[i+1]=='U' && s[i+2]=='B'){
            i += 2;
            v.push_back('*');
        }
        else{
            v.push_back(s[i]);
        }
    }
    bool flag=false;
    for (int i = 0; i < v.size(); i++)
    {
        if(v[i]!='*'){
            cout<<v[i];
            flag=true;
        }
        if(v[i]=='*' && flag){
            cout<<" ";
            flag=false;
        }
        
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