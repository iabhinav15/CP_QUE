#include<bits/stdc++.h>
using namespace std;
#define ll long long

void solve(){

    int arr[3][3];
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            cin>>arr[i][j];
        }
    }
    int ans[3][3];
    
    int sum=0;
    sum = arr[0][0] + arr[0][1]+ arr[1][0];
    if(sum&1) ans[0][0]=0;
    else ans[0][0]=1;

    sum = arr[0][0] + arr[0][1]+ arr[0][2] + arr[1][1];
    if(sum&1) ans[0][1]=0;
    else ans[0][1]=1;
    
    sum = arr[0][1] + arr[0][2]+ arr[1][2];
    if(sum&1) ans[0][2]=0;
    else ans[0][2]=1;
    
    sum = arr[0][0] + arr[2][0]+ arr[1][0] +arr[1][1];
    if(sum&1) ans[1][0]=0;
    else ans[1][0]=1;

    sum = arr[0][1] + arr[2][0]+ arr[1][0] +arr[1][2] + arr[2][1];
    if(sum&1) ans[1][1]=0;
    else ans[1][1]=1;

    sum = arr[0][2] + arr[2][2]+ arr[1][1] +arr[1][2];
    if(sum&1) ans[1][2]=0;
    else ans[1][2]=1;

    sum = arr[2][1] + arr[2][0]+ arr[1][0];
    if(sum&1) ans[2][0]=0;
    else ans[2][0]=1;

    sum = arr[2][1] + arr[2][0]+ arr[1][1] +arr[2][2];
    if(sum&1) ans[2][1]=0;
    else ans[2][1]=1;

    sum = arr[1][2] + arr[2][1] +arr[2][2];
    if(sum&1) ans[2][2]=0;
    else ans[2][2]=1;

    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            cout<<ans[i][j];
        }
        cout<<endl;
    }
    
}

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    // int t;
    // cin>>t;
    // while(t--)
    // {
        
        solve();

    // }
    

    return 0;
}