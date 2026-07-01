//accepted
#include<bits/stdc++.h>
using namespace std;

void solve(){

    int n;cin>>n;
    int cnt=0;
    for (size_t i = 1; i <= n; i++)
    {
        n=n-i;
        if(n>=0){
            cnt++;
        }


    }cout<<cnt<<endl;
    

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