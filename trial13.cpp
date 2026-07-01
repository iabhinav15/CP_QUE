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
        int h,x,y;cin>>h>>x>>y;

        int cnt=0;

        int rem_h=h-y;
        if(rem_h<=0){
            cout<<++cnt<<endl;
        }
        else{
            if(rem_h%x==0){
                cout<<(rem_h/x) +1<<endl;
            }
            else{
                cout<<(rem_h/x)+2<<endl;
            }
        }
    }
    

    return 0;
}