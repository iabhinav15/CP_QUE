#include<bits/stdc++.h>
using namespace std;
#define ll long long

void solve(){

    int n,k; cin>>n>>k;
    int cnt=2;
    for (int i = 1; i <n; i++)
    {   
        if(i%k==0 ){
            cnt++;
        }
    }
    // if(k==1)
    // cout<<cnt+1<<endl;
    // else 
    cout<<cnt<<endl;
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