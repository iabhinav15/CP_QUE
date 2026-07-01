#include<bits/stdc++.h>
using namespace std;
#define int long long int
const int Mod = 1e9+7;

void solve(){

    int n; cin>>n;
    int a[n],b[n-1],c[n-2];
    for (int i = 0; i < n; i++)
    {
        cin>>a[i];
    }
    for (int i = 0; i < n-1; i++)
    {
        cin>>b[i];
    }
    for (int i = 0; i < n-2; i++)
    {
        cin>>c[i];
    }
    sort(a,a+n);
    sort(b,b+n-1);
    sort(c,c+n-2);
    bool flag1=false;
    int i=0,j=0;
    for (i = 0; i < n-1; i++)
    {
        if(a[i]!=b[i]) {
            flag1=true;
            break;
        }
    }
    bool flag2=false;
    for (j = 0; j < n-2; j++)
    {
        if(c[j]!=b[j]){
            flag2=true;
            break;
        } 
    }
    if(flag1) cout<<a[i]<<endl;
    else if(!flag1) cout<<a[n-1]<<endl;
    if(flag2) cout<<b[j]<<endl;
    else if(!flag2) cout<<b[n-2]<<endl;

}

signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    
        solve();

    
    

    return 0;
}