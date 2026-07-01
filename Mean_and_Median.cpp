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
        int x,y;cin>>x>>y;

        int a,b,c;

        // b=y;

        // c=3*x-(a+b);

        if((x>=0 && y>=0 && y>=x) ){

            a=y+1;
            b=y;
            c=3*x-(a+b);
            cout<<a<<" "<<b<<" "<<c<<endl;
        }
        else if(x>=0 && y>=0 && y<x){
            a=y-1;
            b=y;
            c=3*x-(a+b);
            cout<<a<<" "<<b<<" "<<c<<endl;
        }
        else if(x<0 && y<0 && y<=x){
            a=y-1;
            b=y;
            c=3*x-(a+b);

        }
         else if(x<0 && y<0 && y>x){
            a=y+1;
            b=y;
            c=3*x-(a+b);

        }
        else if(x>=0 && y<=0){
            a=y-1;
            b=y;
            c=3*x-(a+b);
            cout<<a<<" "<<b<<" "<<c<<endl;
        }else if(x<0 && y>0){
            a=y+1;
            b=y;
            c=3*x-(a+b);
            cout<<a<<" "<<b<<" "<<c<<endl;

        }


    }
    

    return 0;
}