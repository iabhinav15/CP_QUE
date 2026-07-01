#include<bits/stdc++.h>
using namespace std;

void solve(){

    int n; cin>>n;
    if(n==1){
        cout<<1<<endl;
    }
    else if(n&1){
        cout<<-1<<endl;
    }
    else{
        for (int i = 1; i <= n/2; i++)
        {
            cout<<i+i<<" "<<i+i-1<<" ";
        }
        cout<<endl;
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