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
       int k;
       cin>>k;
       int arr[n];

       for (int i = 0; i < n; i++)
       {
        cin>>arr[i];
       }
       int cnt=0;

       for (int i = 0; i < n; i++)
       {
            if(arr[i]%2==0)
            cnt++;
           
       }
        if(cnt<k){
            cout<<"NO"<<endl;

        }

        else if(cnt==n && k==0) {
                cout<<"NO"<<endl;
        }
        else{
            cout<<"YES"<<endl;
        }
        
    }
    

    return 0;
}