#include<bits/stdc++.h>
using namespace std;

void solve(){

    int n;cin>>n;
    if(n==1){
        cout<<0<<endl;
    }
    else if(n==2){
        cout<<0<<endl;
    }
    else if(n==3){
        int x = n/2;
        cout<<x*2<<endl;
    }
    else if(n==4){
            int x = (n-1)/2;
            cout<<(x*2) +1<<endl;
    }
    else{
        if(n&1){
            cout<<(((n-3)/2)*3)+2<<endl;
        }
        else{
            cout<<(((n-3)/2)*3)+3<<endl;
        }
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