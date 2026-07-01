#include<bits/stdc++.h>
using namespace std;

void solve(){

    string s; cin>>s;
    
    if(s[0] != s[s.length()-1]){
        cout<<2<<endl;
    }
    else{
        cout<< s.length()-2 <<endl;
    }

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