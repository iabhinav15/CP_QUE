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
        int n;
        cin>>n;
        int arr[2*n];
        int even=0, odd=0;
        for (int i = 0; i < 2*n; i++)
        {
            cin>>arr[i];
            if(arr[i]%2==0){
                even++;
            }else{
                odd++;
            }

        }
        if(even%2==0 && odd%2==0){
            cout<<"YES"<<endl;
        }else{
            cout<<"NO"<<endl;
        }


        
    }
    

    return 0;
}