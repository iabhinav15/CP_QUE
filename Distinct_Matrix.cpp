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
        if(n==2){
            cout<<-1<<endl;
        }
        // else if(n==3){
        //     cout<<1;
        //     cout<<0;
        //     cout<<0;
        //     cout<<endl;
        //     cout<<0;
        //     cout<<1;
        //     cout<<0;
        //     cout<<endl;
        //     cout<<1;
        //     cout<<1;
        //     cout<<1;
        //     cout<<endl;
        // }
        else{ 
            bool flag=true;
            for (size_t i = 1; i <= n; i++)
            {   
                int k=i;
                while (k>0)
                {  
                    if(k==2 && flag){
                        cout<<0;
                        k--;
                        flag=false;
                    }
                    else{
                        cout<<1; 
                        k--;
                    }
               
                }
                int m=n-i;
                while (m>0)
                {
                    cout<<0;
                    m--;
                }
                cout<<endl;     
            
            }
        }
        
    }
    

    return 0;
}