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

        sort(arr,arr+(n/2),greater<int>());

        for (int i = 0; i < n; i++)
        {
            cout<<arr[i]<<" ";
        }
        cout<<endl;



        
    }
    

    return 0;
}