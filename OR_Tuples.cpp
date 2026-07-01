#include<bits/stdc++.h>
using namespace std;

void solve(){

    int p,q,r;
    cin>>p>>q>>r;
    if(p==q and p==r){
        cout<<1<<endl;
    } 
    else if(p==q and p!=r){
        cout<<0<<endl;
    }
    // else if()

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