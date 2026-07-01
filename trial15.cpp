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
        int n;cin>>n;
        int a[n], b[n];

        for (int i = 0; i < n; i++)
        {
            cin>>a[i];

        }
        for (int i = 0; i < n; i++)
        {
            cin>>b[i];

        }
        int cnt=0;
        for (int i = 0; i < n; i++)
        {
            if(a[i]>2*b[i]){
                cnt++;
            }
            if(b[i]>2*a[i]){
                cnt++;
            }
        }
        cout<<n-cnt<<endl;
        
        
    }
    

    return 0;
}