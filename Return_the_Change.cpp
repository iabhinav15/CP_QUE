#include<bits/stdc++.h>
using namespace std;

void solve(){

    int x; cin>>x;
    int rem = x%10;
    int q = x/10;
    if(rem>=5){
        cout<<100-((q+1)*10)<<endl;
    }
    else{
        cout<<100-(q*10)<<endl;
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