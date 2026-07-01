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
        for (size_t i = 0; i < n; i++)
        {
            cin>>arr[i];
        }

        int mini = *min_element(arr,arr+n);

        int cnt=0;
        for (size_t i = 0; i < n; i++)
        {
            if(arr[i]==mini){
                cnt++;
            }
        }
        
        cout<<n-cnt<<endl;
        
    }
    

    return 0;
}