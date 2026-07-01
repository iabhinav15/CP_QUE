#include<bits/stdc++.h>
using namespace std;
#define int long long int
const int Mod = 1e9+7;

void solve(){

    int n; cin>>n;
    int sum =0;
    int i=0;
    for ( i = 1; i <= n; i*=2)
    {
        sum += (5*i);
        if(sum>=n) break;
    }
    sum = sum-(5*i);
    int diff = n-sum;
    int q = (diff)/i;
    int rem = diff%i;
    
    if(q==0){
        if(rem==0) cout<<"Howard"<<endl;
        else cout<<"Sheldon"<<endl;
    }
    if(q==1){
        if(rem==0) cout<<"Sheldon"<<endl;
        else cout<<"Leonard"<<endl;
    }
    if(q==2){
        if(rem==0) cout<<"Leonard"<<endl;
        else cout<<"Penny"<<endl;
    }
    if(q==3){
        if(rem==0) cout<<"Penny"<<endl;
        else cout<<"Rajesh"<<endl;
    }
    if(q==4){
        if(rem==0) cout<<"Rajesh"<<endl;
        else cout<<"Howard"<<endl;
    }
    if(q==5){
        if(rem==0) cout<<"Howard"<<endl;
        else cout<<"Howard"<<endl;
    }
    
}

signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    
        
        solve();

    
    

    return 0;
}