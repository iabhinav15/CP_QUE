#include<bits/stdc++.h>
using namespace std;
#define ll long long

void solve(){

    int n; cin>>n;
    int k=2;
    while (1)
    {   
        int deno = (1<<k) -1;
        if(n%deno==0){
            cout<<n/deno<<endl;
            break;
        }
        else k++;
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