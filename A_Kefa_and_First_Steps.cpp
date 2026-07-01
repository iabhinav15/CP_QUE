#include<bits/stdc++.h>
using namespace std;

void solve(){

    int n; cin>>n;
    int arr[n];
    int cnt=1;
    vector<int> v;
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
    }
    if(n==1){
        cout<<1<<endl;
    }
    else{
        for (int i = 0; i < n-1; i++)
        {
            if(arr[i]<=arr[i+1]){
                cnt++;
            }
            if((arr[i]>arr[i+1]) || (i==n-2)){
                v.push_back(cnt);
                cnt=1;
            }
        }
        cout<<*max_element(v.begin(),v.end())<<endl;
    }

}

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    // int t;
    // cin>>t;
    // while(t--)
    // {
        
        solve();

    // }
    

    return 0;
}