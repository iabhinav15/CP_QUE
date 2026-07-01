//accepeted
#include<bits/stdc++.h>
using namespace std;

void solve(){

    long long  int n,r; cin>>n>>r;
    long long  int a[n], b[n];
    for (size_t i = 0; i < n; i++)
    {
        cin>>a[i];
    }
    for (size_t i = 0; i < n; i++)
    {
        cin>>b[i];
    }

    multimap<int,int> mp;
    for (size_t i = 0; i < n; i++)
    {
        mp.insert({(a[i]-b[i]),a[i]});
    }
    long long  int cnt=0;
    for (auto &&i : mp)
    {     
        if((i.second)<=r){
            
            long long int x = ((r-(i.second))/(i.first)) +1;
            cnt +=x;
            r=r-x*1LL*(i.first);   
        }
    }
    
    cout<<cnt<<endl;    

}

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    long long int t;
    cin>>t;
    while(t--)
    {
        
        solve();

    }
    

    return 0;
}