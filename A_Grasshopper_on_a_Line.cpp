#include<bits/stdc++.h>
using namespace std;

void solve(){

    int x,k;
    cin>>x>>k;
    int y=x,z;
    int cnt=1;
    while (1)
    {
        if(x%k!=0){
            z=x;
            break;
        }
        else{
            if(x>0)
            x--;
            else x++;
        }
    }
    if(abs(y-z)==0){
        cout<<1<<endl;
        cout<<z<<endl;
    }
    else{
        cout<<2<<endl;
        cout<<z<<" "<<y-z<<endl;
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