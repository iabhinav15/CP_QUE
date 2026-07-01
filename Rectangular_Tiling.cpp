#include<bits/stdc++.h>
using namespace std;
#define ll long long

void solve(){

    int w,l; cin>>w>>l;
    if((2*(w+1))%4==0 && (2*(l+1))%4==0){
        cout<<"NO"<<endl;
    }
    else{
        cout<<"YES"<<endl;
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