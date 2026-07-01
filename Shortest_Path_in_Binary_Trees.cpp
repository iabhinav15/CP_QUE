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
        int i,j;cin>>i>>j;
        int cnt=0;
        while (1)
        {   
            if(i==j){
                cout<<cnt<<endl;
                break;
            }
            else if(i>j){
                i=i/2;
                cnt++;
            }
            else{
                j=j/2;
                cnt++;
            }
        }
        
    }
    

    return 0;
}