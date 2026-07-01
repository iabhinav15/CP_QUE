#include<bits/stdc++.h>
using namespace std;
#define ll long long

void solve(){

    int n,k; cin>>n>>k;
    int arr[n];
    for(int i = 0; i < n; i++)
    {
        cin>>arr[i];
    }
    sort(arr,arr+n);
    if(k>n){
        cout<<0<<endl;
    }
    else{
        vector<int> v;
        for (size_t i = 0; i < k; i++)
        {
            v.push_back(arr[i]);   
        }

        for(int i = 0; i < n; i++)
        {
            
        }
    }
    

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