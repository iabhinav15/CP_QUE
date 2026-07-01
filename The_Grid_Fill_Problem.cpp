#include<bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin>>t;
    while(t--)
    {
        int n;cin>>n;
        int arr[n][n];
        if(n%2==0){
            for (int i = 0; i < n; i++)
            {
                for (int j = 0; j < n; j++)
                {
                    arr[i][j]=-1;
                    cout<<arr[i][j]<<" ";
                }
                cout<<endl;
                
            }
            
        }else{
            for (int i = 0; i < n; i++)
            {
                for (int j = 0; j < n; j++)
                {
                    arr[i][j]=-1;
                    
                    
                }
                
                
            }
            for (int i = 0; i < n; i++)
            {
                for (int j = 0; j < n; j++)
                {   
                    if(i==j)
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
    }
    

    return 0;
}