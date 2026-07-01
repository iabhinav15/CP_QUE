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
        int cnt_min=0;

        if(n%3==0){
            cnt_min=n/3;
            cout<<cnt_min<<endl;
           
        }
       
        else if(n%3==2){
            
            cnt_min=n/3;
            cout<<cnt_min+1<<endl;
            
        }   
        else if(n%3==1){
            if(n==1){
                cout<<2<<endl;
            }
            else{
                cnt_min=n/3;
                cout<<cnt_min+1<<endl;
            }
            
            
        }
        

    }
    

    return 0;
}           