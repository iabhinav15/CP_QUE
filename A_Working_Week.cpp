#include<bits/stdc++.h>
using namespace std;
#define ll long long

void solve(){

    int n; cin>>n;
    if(n==6){
        cout<<0<<endl;
    }
    else{
        int l1 = (n+1)/2;
        int l2 = l1/2;
        int l3 = abs(l1-l2);
        cout<<min(abs(l3-l1),min(abs(l1-l2),abs(l2-l3)))<<endl;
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