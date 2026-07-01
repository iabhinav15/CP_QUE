#include<bits/stdc++.h>
using namespace std;
#define ll long long

void solve(){

    int n; cin>>n;
    int arr[n][n];

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
           arr[i][j]=0;
        }
        
    }
    for (int i = 0; i < n; i++)
    {
        for (int j = i; j < i+2; j++)
        {   
            if(i==n-1){
                arr[i][j]=1;
                arr[i][0]=1;
                break;
            }
            arr[i][j]=1;
        }
        
    }
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
           cout<<arr[i][j]<<" ";
        }
        cout<<endl;
        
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