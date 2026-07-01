#include<bits/stdc++.h>
using namespace std;
    
void solve(){

    string s;
    cin>>s;
    bool flag = false;
    for (int i = 0; i < s.length(); i++)
    {
        if(s[i]=='H' || s[i]=='Q' || s[i]=='9'){
            cout<<"YES"<<endl;
            flag = true;
            break;
        }
    }
    if(flag==false){
        cout<<"NO"<<endl;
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