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
        int arr[n];
        for (int i = 0; i < n; i++)
        {
            cin>>arr[i];
        }
        set<long long int> s;
        for (int i = 0; i < n-1; i++)
        {
            for (int j = i+1; j < n; j++)
            {
               long long int lcm = (arr[i]*1LL*arr[j])/__gcd(arr[i],arr[j]);
                s.insert(lcm);
            }
            
        }
        cout<<*s.begin()<<endl;
        
        
    }
    

    return 0;
}