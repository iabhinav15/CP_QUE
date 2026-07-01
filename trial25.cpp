#include<bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t;
    cin>>t;
    while(t--)
    {
        int n,a,b;cin>>n>>a>>b;
        if(n%2==0){
            int odd=n/2;
            int even=n/2;
            cout<<(even*a) + (odd*b)<<endl;
        }
        else{
            int odd=(n/2) +1;
            int even=n/2;
            cout<<(even*a) + (odd*b)<<endl;
        }
    }
    

    return 0;
}