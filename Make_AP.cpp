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
        int a,c;cin>>a>>c;

        if((a+c)%2==0){
            cout<<(a+c)/2<<endl;
        }
        else{
            cout<<-1<<endl;
        }
    }
    

    return 0;
}