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
        for (int i = 0; i < n; i++)
        {
            arr[i]=i+1;
        }
        int sum=0;
        sum=accumulate(arr,arr+n,sum);

        if(sum%n==0){
            cout<<-1<<endl;
        }
        else{
            for (int i = 1; i < n; i++)
            {   
                int total=0;
               if(((accumulate(arr,arr+i,total))%(i+1))==0){
                    swap(arr[i+1],arr[i]);
               } 
            }
            for (int i = 0; i < n; i++)
            {
                cout<<arr[i]<<" ";
            }
            cout<<endl;
            
            
        }
        
    }
    

    return 0;
}