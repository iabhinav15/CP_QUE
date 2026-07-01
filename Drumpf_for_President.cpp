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
        int n,k, cnt=0;
        cin>>n>>k;
        int arr[n];
        for (int i = 0; i < n; i++)
        {
            cin>>arr[i];
            if(arr[i]>=k && arr[i]!=i+1){
                    cnt++;
            }
        }
        cout<<cnt<<endl;
        
        
    }
    

    return 0;
}