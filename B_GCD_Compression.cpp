#include<bits/stdc++.h>
using namespace std;
#define int long long int
const int Mod = 1e9+7;

void solve(){

    int n; cin>>n;
    int arr[2*n];
    vector<pair<int,int>> v;
    for (int i = 0; i < 2*n; i++)
    {
        cin>>arr[i];
    }
    int cnt=0;
    for (int i = 0; i < 2*n-1; i++)
    {
        for (int j = i+1; j < 2*n; j++)
        {
            if(arr[i]%2==0 && arr[j]%2==0 && arr[i]>0 && arr[j]>0 && cnt<n-1){

                v.push_back({i+1,j+1});
                arr[i]=-1;
                arr[j]=-1;
                cnt++;
            }
            else if(arr[i]%2!=0 && arr[j]%2!=0 && arr[i]>0 && arr[j]>0 && cnt<n-1){
                v.push_back({i+1,j+1});
                arr[i]=-1;
                arr[j]=-1;
                cnt++;
            }
        }
        
    }
    for (auto &&i : v)
    {
        cout<<i.first<<" "<<i.second<<endl;
    }
    

    

}

signed main()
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