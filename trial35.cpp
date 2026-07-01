#include<bits/stdc++.h>
using namespace std;

void solve(){

    string s; cin>>s;
    // int size;
    int x;
    int ans;
    string s1;
    if(s.length()>=2){

        s1 = s.substr(s.length()-2,2);
        x = stoi(s1);
        ans = x%20;
    }
    else{
        s1 = s;
        x = stoi(s1);
        ans = x%20;
    }

    cout<<ans<<endl;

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