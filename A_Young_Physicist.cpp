#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int M = 1e9+7;

void solve(){

    int n; cin>>n;
    int sum1=0,sum2=0,sum3=0;
    for (int i = 0; i < n; i++)
    {
        int a,b,c; cin>>a>>b>>c;
        sum1 += a;
        sum2 += b;
        sum3 += c;
    }
    if(sum1==0 && sum2==0 && sum3==0){
        cout<<"YES"<<endl;
    }
    else cout<<"NO"<<endl;
    

}

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

   
        
        solve();

    
    

    return 0;
}