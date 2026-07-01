#include<bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t;
    cin>>t;
    while(t--)
    {
        int n;cin>>n;
        int arr[n];
        
        for (int i = 0; i < n; i++)
        {   
            int x;cin>>x;
            if(x<0) x=(-1)*x;
            arr[i]=x;
        }
        
        int min=arr[0];
        int idx=0;
        for (int i = 0; i < n; i=i+2)
        {
            if(arr[i]<min) {
                min=arr[i];
                
                idx=i;
            }

        }
        // cout<<idx<<endl;

        int max=arr[1];
        int idx2=1;
        for (int i = 1; i < n; i=i+2)
        {
            if(arr[i]>max){
                max=arr[i];
                idx2=i;
            } 
        }

        swap(arr[idx],arr[idx2]);
        
        int sume=0;
        for (int i = 0; i < n; i=i+2)
        {
            sume=sume+arr[i];
        }
        int sumo=0;
        for (int i = 1; i < n; i=i+2)
        {
            sumo=sumo+arr[i];
        }

        cout<<sume-sumo<<endl;
        
    }
    

    return 0;
}