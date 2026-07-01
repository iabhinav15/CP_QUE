#include<bits/stdc++.h>
using namespace std;

void solve(){

    long long int x,y; cin>>x>>y;
    long long int a = x*x;
    long long int b = 2*y;
    if(a==b){
        cout<<"YES"<<endl;
    }
    else{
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