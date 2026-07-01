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
        map<int, int> mp;
        for (int i = 0; i < n; i++)
        {
            cin>>arr[i];
            mp[arr[i]]++;
        }

        int max_freq=0;
        
        for (auto i : mp)
        {
            if(i.second>max_freq){
                max_freq=i.second;
            }
        }

        cout<<n-max_freq<<endl;
        
        
    }
    

    return 0;
}