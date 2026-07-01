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
        int a,b;
        cin>>a>>b;
        int sp1=100 - a;
        int sp2=200 - 2*b;
        if(sp1==sp2){
            cout<<"BOTH"<<endl;
        }
        else if(sp1>sp2){
            cout<<"SECOND"<<endl;
        }
        else if(sp1<sp2){
            cout<<"FIRST"<<endl;
        }
    }
    

    return 0;
}