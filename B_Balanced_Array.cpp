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
        if((n/2)%2!=0){
            cout<<"NO"<<endl;
        }
        else{
            cout<<"YES"<<endl;
            for (int i = 1; i <= n; i++)
            {   
                if(i%2==0){

                   cout<<i<<" ";

                }
            }

            for (int i = 1; i < n-2; i++)
            {   
                if(i%2!=0){
                    
                   cout<<i<<" ";
                }
                
            }
            cout<<((n/2)*((n/2)+1))-(((n/2)-1)*((n/2)-1));
            
            cout<<endl;
        }
        
    }
    

    return 0;
}