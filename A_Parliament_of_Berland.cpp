#include<bits/stdc++.h>
using namespace std;
#define int long long int
const int Mod = 1e9+7;

void solve(){

    int n,a,b; cin>>n>>a>>b;
    if(a*b<n){
        cout<<-1<<endl;
    }
    else{
        bool flag=true;
        int arr[a][b];
        int x=1;
        for (int i = 0; i < a; i++)
        {
           if(flag){
                for (int j = 0; j < b; j++)
                {
                    arr[i][j]=x++;
                }
                flag=false;
           }
           else{
                for (int j = b-1; j >= 0; j--)
                {
                    arr[i][j]=x++;
                }
                flag=true;
           }
            cout<<endl;  
        }
        for (int i = 0; i < a; i++)
        {
            for (int j = 0; j < b; j++)
            {
                if(arr[i][j]>n){
                    arr[i][j]=0;
                }
            }
            
        }
        for (int i = 0; i < a; i++)
        {
            for (int j = 0; j < b; j++)
            {
                cout<<arr[i][j]<<" ";
            }
            cout<<endl;
        }
        
    }
}

signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

   
        
        solve();
    

    return 0;
}