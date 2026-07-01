//Not done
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

        // int x = (n*(n-1))/2;

        if(n&1){
            cout<<"YES"<<endl;
            for (int i = 1; i <= n; i++)
            {
                int k=n+1-i;
                for (int j = 1; j <= n; j++)
                {   
                   if(j==i){
                    cout<<0;
                   }
                   else if(j==k){
                        cout<<1;
                    }
                    else{
                        cout<<0;
                    }
                    
                }
                cout<<endl;
                
            }
            
        }
        else{
            cout<<"NO"<<endl;
        }
    }
    

    return 0;
}