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
        long long int n,m;
        cin>>n>>m;

        if(n==1 && m==1){
            cout<<"No"<<endl;
        }
        else if((n==1 || m==1)){
            if(m>2 || n>2){
            cout<<"No"<<endl;
            }
            else if(m==2 || n==2){
                cout<<"Yes"<<endl;
            }
        }
        else if(n%2==0 || m%2==0){
            cout<<"Yes"<<endl;
        }
        else if(n&1 && m&1){
            cout<<"No"<<endl;
        }
    }
    

    return 0;
}