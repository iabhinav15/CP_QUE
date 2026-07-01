#include<bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int arr[n];
        for (int  i = 0; i < n; i++)
        {
            cin>>arr[i];
        }
        if(n<=2){
            cout<<0<<endl;
        }
        else{
            map<int, int> mp;
            for (int i = 0; i < n; i++)
            {
                mp[arr[i]]++;
            }
            int max = INT_MIN;
            for(auto x:mp){
                if(max<x.second){
                    max=x.second;
                }
            }
            if(max==1){
                cout<<n-2<<endl;
            }else{
                cout<<(n-max)<<endl;

            }
            
        }
        
    }

    return 0;
}