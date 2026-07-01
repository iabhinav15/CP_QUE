#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int M = 1e9+7;

void solve(){

    int n; cin>>n;
    int rem = n%4;
    if(n==0){
        cout<<1<<endl;
    }
    else if(rem==0){
        cout<<6<<endl;
    }
    else if(rem==1){
        cout<<8<<endl;
    }
    else if(rem==2){
        cout<<4<<endl;
    }
    else if(rem==3){
        cout<<2<<endl;
    }

}

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

     
        solve();
    

    return 0;
}