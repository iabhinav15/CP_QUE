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
        int n;
        cin>>n;
        int k=1;

        for (size_t i = 1; i <= n; i++)
        {   
            for (size_t j = 1; j <= n; j++)
            {   
                if(j==n){
                    cout<<k<<endl;
                }
                else{
                    cout<<k<<" ";
                }
                k=k+2;
                if(k>(n*n)) {
                    k=2;
                }
            }
            
        }
        
    }
    

    return 0;
}