// Not accepted
#include<bits/stdc++.h>
using namespace std;

void solve(){

    int n;cin>>n;
    int arr[n];

    for (size_t i = 0; i < n; i++)
    {
        cin>>arr[i];
    }

    int sum=0;
    for (size_t i = 0; i < n; i++)
    {
        int k;cin>>k;
        for (size_t j = 0; j < k; j++)
        {
            int x;cin>>x;
            if(j>=1) x -= arr[i];
            
            sum += x;
        }
        
    }
    
    cout<<sum<<endl;

}

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t;
    cin>>t;
    while(t--)
    {
        
        solve();

    }
    

    return 0;
}