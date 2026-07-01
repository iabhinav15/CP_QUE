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
        int n,k;cin>>n>>k;
        int arr[n];
        for (int i = 0; i < n; i++)
        {
            cin>>arr[i];
        }
        sort(arr,arr+n);

        int sum=0;
        for (int i = k; i < n-k; i++)
        {
            sum=sum+arr[i];
        }

        double avg = (double)sum/(double)(n-2*k);


        cout<<fixed<<setprecision(6)<<avg<<endl;
        

        
    }
    

    return 0;
}