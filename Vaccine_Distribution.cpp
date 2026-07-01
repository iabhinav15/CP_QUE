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
        int n,d;
        cin>>n>>d;
        int arr[n];
        int ct=0;
        for (int i = 0; i < n; i++)
        {
            cin>>arr[i];
            if(arr[i]>=80 || arr[i]<=9){
                ct++;
            }
        }
        int x = (ct+1)/d;
        int y = ((n-ct)+1)/d;

        cout<<x+y<<endl;

        

    }
    

    return 0;
}