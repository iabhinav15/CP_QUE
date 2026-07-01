#include<bits/stdc++.h>
using namespace std;

void solve(){

    int p,q,r,s; cin>>p>>q>>r>>s;
    if(p>(q+r+s)){
        cout<<"YES"<<endl;
    }
    else if(q>(p+r+s)){
        cout<<"YES"<<endl;
    }
    else if(r>(p+q+s)){
        cout<<"YES"<<endl;
    }
    else if(s>(p+q+r)){
        cout<<"YES"<<endl;
    }
    else {
        cout<<"NO"<<endl;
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