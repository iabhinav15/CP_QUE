#include<bits/stdc++.h>
using namespace std;

void solve(){

    int n,m,k;
    cin>>n>>m>>k;
    int arr[n][m];
    if((n*m)<(k+1)){
        cout<<-1<<endl;
    }
    for (size_t i = 0; i < n; i++)
    {
        for (size_t j = 0; j < m; j++)
        {
            cin>>arr[i][j];
        }
        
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