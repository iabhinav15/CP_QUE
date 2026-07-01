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
        int n,k;cin>>n>>k;
        int a[n];
        int b[n];
        for (int i = 0; i < n; i++)
        {
            cin>>a[i];
        }
        for (int i = 0; i < n; i++)
        {
            cin>>b[i];
        }
        sort(a,a+n);
        sort(b,b+n,greater<int>());

        for (int i = 0; i < k; i++)
        {
            if(a[i]<b[i]){

                 swap(a[i],b[i]);
            }
        }
        int sum=0;
        cout<<accumulate(a,a+n,sum)<<endl;
        
        




        
    }
    

    return 0;
}