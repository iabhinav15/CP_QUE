//accepted
#include<bits/stdc++.h>
using namespace std;

void solve(){

    long long int n, m; cin>>n>>m;
    long long int a[n], b[m];
    for (size_t i = 0; i < n; i++)
    {
        cin>>a[i];
    }
    for (size_t i = 0; i < m; i++)
    {
        cin>>b[i];
    }
    sort(a,a+n);
    sort(b,b+m);
    long long int cnt=0;
    for (size_t i = 0; i < m; i++)
    {
        if(b[i]>=a[0]){
            continue;
        }
        else{
            cnt = cnt +n;
        }
    }
    
    cout<<cnt<<endl;
    

}

 int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    // long long intt;
    // cin>>t;
    // while(t--)
    // {
        
        solve();

    // }
    

    return 0;
}   