#include<bits/stdc++.h>
using namespace std;
#define int long long int
const int Mod = 1e9+7;

void solve(){

    int n,m; cin>>n>>m;
    int arr[n][4];
    for (int i = 0; i < n; i++)
    {
        arr[i][0] = 2*i;
        arr[i][1] = 2*(n +i);
        arr[i][2] = 2*(n + i) +1;
        arr[i][3] = 2*i +1;
        
    }
    vector<int> v;
    for (int i = 0; i < n; i++)
    {
        v.push_back(arr[i][1]);
        v.push_back(arr[i][0]);
        v.push_back(arr[i][2]);
        v.push_back(arr[i][3]);
    }
    for (int i = 0; i < v.size(); i++)
    {
        if(v[i]>=m){
            v.erase(v.begin()+i);
        }
    }
    for (int i = 0; i < m; i++)
    {
        cout<<(v[i] +1)<<" ";
    }
    cout<<endl;
    
}

signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

        solve();

    return 0;
}