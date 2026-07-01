#include<bits/stdc++.h>
using namespace std;

void solve(){

    int n,x;cin>>n>>x;
    int cnt=0;
    for (size_t i = 0; i < n; i++)
    {
        int a;
        cin>>a;
        if(a>=x) cnt++;

    }
    cout<<cnt<<endl;

    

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