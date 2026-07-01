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
        int cnt=0;
        for (int i = 0; i < n; i++)
        {
            cin>>arr[i];
            if(arr[i]>=1 && arr[i]<=7){
                cnt++;
                if(cnt>=7){
                    cout<<i+1<<endl;
                    break;
                }
            }
        }
        

        
    }
    

    return 0;
}