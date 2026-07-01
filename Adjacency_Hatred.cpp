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
        int arr[n];
        int even=0;
        int odd=0;
        for (int i = 0; i < n; i++)
        {
            cin>>arr[i];
            if(arr[i]&1) odd++;
            else even++;
        }

        if(even==n)cout<<-1<<endl;
        else if(odd==n) cout<<-1<<endl;
        else if(even>=odd && odd&1){
            for (int i = 0; i < n; i++)
            {
                
            }
            
        }
        else if(odd&1){
            for (int i = 0; i < n; i++)
            {
                cout<<arr[i]<<" ";
            }
            
        }

        
    }
    

    return 0;
}