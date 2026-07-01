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
        if(((n+1)*1)< x){
            cout<<-1<<endl;
        }
        else if((n)*(-1)>=x){
            cout<<-1<<endl;
        }
        else if(x>0){
            for (int i = 0; i < n-(x-1); i++)
            {
                cout<<"*";
            }
            for (int i = 0; i < x-1; i++)
            {
                cout<<"+";
            }
            cout<<endl;
            
        }
        else if(x<=0){
            for (int i = 0; i < n-(abs(x)+1); i++)
            {
                cout<<"*";
            }
            for (int i = 0; i < (abs(x)+1); i++)
            {
                cout<<"-";
            }
            cout<<endl;
        }

    }
    

    return 0;
}