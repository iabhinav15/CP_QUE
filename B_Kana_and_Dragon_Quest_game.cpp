#include<bits/stdc++.h>
using namespace std;
#define ll long long

void solve(){

    int x,n,m;
    cin>>x>>n>>m;
    int a;
    while(n--){
        a = x;
        x = x/2 +10;
        if(a<=x){
            x=a;
            break;
        } 
        if(x<=0) break;
    }
    while (m--)
    {   
        if(x<=0) break;
        x = x-10;
    }
    if(x<=0){
        cout<<"YES"<<endl;
    }
    else{
        cout<<"NO"<<endl;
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