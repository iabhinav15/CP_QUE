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
        long long int x,y;
        cin>>x>>y;

        if(x%3==0){
            cout<<(y/3) - (x/3) +1<<endl;
        }
        else{
            cout<<(y/3) - (x/3)<<endl;
        }

    }

    return 0;
}