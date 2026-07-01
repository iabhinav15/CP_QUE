#include<bits/stdc++.h>
using namespace std;
#define ll long long

void solve(){

    int n,x; cin>>n>>x;
    int checkans = n*x;
    int noofdigits = log10(checkans) +1;
    if(noofdigits == 5){
        cout<<"YES"<<endl;
    }
    else cout<<"NO"<<endl;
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