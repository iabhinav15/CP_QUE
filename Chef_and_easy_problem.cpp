#include<bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin>>t;
    while(t--){
        long long int n;
        cin>>n;
        long long int arr[n];
        for (long long int i = 0; i < n; i++)
        {
            cin>>arr[i];
        }
        sort(arr,arr+n,greater<long long int>());
     

        long long int sum = 0;
        for (long long int i = 0; i < n; i=i+2)
        {
            sum=sum+arr[i];
        }

        cout<< sum <<endl;
        
    }

    return 0;
}