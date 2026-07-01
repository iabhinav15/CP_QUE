#include<bits/stdc++.h>
using namespace std;

void solve(){

    int x,y;cin>>x>>y;

    int i=1;
    int min=0;
    while(x>y){
        y=y+i;
        i++;
        min++;
    }
    cout<<min<<endl;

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