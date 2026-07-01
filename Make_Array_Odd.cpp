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
        int n,x;cin>>n>>x;
        int arr[n];
        int eCount=0;
        int oCount=0;
        for (int i = 0; i < n; i++)
        {
            cin>>arr[i];
            if(arr[i]%2==0){
                eCount++;
            }
            else{
                oCount++;
            }
        }

        if(oCount==n){
            cout<<0<<endl;
        }
        else if(eCount==n && x%2==0){
                cout<<-1<<endl;
        }
        else if(x%2==0){
            
             cout<<eCount<<endl;
        }
        else if(x%2!=0){
            cout<<(eCount+1)/2<<endl;
        } 
        
    }
    

    return 0;
}