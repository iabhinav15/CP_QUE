#include<bits/stdc++.h>
using namespace std;

void solve(){

    int n,m; cin>>n>>m;
    if(n==m && n&1){
        cout<<"Akshat"<<endl;
    }
    else if(n==m && !(n&1)){
        cout<<"Malvika"<<endl;
    }
    else if(n<m){
        if(n&1){
            cout<<"Akshat"<<endl;
        }
        else{
            cout<<"Malvika"<<endl;
        }
    }
    else if(n>m){
        if(m&1){
            cout<<"Akshat"<<endl;
        }
        else{
            cout<<"Malvika"<<endl;
        }
    }
}

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    // int t;
    // cin>>t;
    // while(t--)
    // {
        
        solve();

    // }
    

    return 0;
}