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
        int n;
        cin>>n;

        int sum=0;
        for(int i=n;i>0;i=i-2)
        {
            sum = sum + i * i;
        }
        
        cout<<sum<<endl;
        
    }

    return 0;
}