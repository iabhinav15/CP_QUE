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
        int n,x,c;
        cin>>n>>x>>c;
        int arr[n];
        for (int i = 0; i < n; i++)
        {
            cin>>arr[i];
        }
        for (int i = 0; i < n; i++)
        {
            if((x-arr[i])>c){
                arr[i]=x-c;
            }
        }

        cout<<accumulate(arr,arr+n,0)<<endl;
        
        
    }
    

    return 0;
}