#include<bits/stdc++.h>
using namespace std;
#define int long long int
const int Mod = 1e9+7;

void solve(){

    int n,m; cin>>n>>m;
    int arr[n];
    int premax=-1;
    int indx=0;
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
        int currmax = (arr[i]+m-1)/m;
        if(premax<=currmax){
            indx=i;
            premax = currmax;
        }
    }
    cout<<indx+1<<endl;
    
}

signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);


        solve();

    

    return 0;
}