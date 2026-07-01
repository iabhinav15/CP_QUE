#include<bits/stdc++.h>
using namespace std;

void solve(){

    long long int x,y; cin>>x>>y;
    long long int a = x/2;
    long long int b = x-a;
    long long int maxi = max(a,b)+1;
    long long int mini = min(a,b)-1;

    if(y>=(maxi*maxi) || y<=(mini*mini)){
        cout<<a<<" "<<b<<endl;
        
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