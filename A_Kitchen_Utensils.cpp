#include<bits/stdc++.h>
using namespace std;
#define ll long long

void solve(){

    int n,k; cin>>n>>k;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
    }
    map<int, int> mp;
    for (int i = 0; i < n; i++)
    {
        mp[arr[i]]++;
    }

    int maxi = INT_MIN;
    for (auto &&i : mp)
    {
        if(i.second>maxi){
            maxi = i.second;
        }
    }

    int dishes_no = (maxi + k-1)/k;

    cout<<(dishes_no*mp.size()*k) - n<<endl;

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