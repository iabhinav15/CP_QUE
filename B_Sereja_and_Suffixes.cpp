#include<bits/stdc++.h>
using namespace std;
#define int long long int
const int Mod = 1e9+7;

void solve(){

    int n,q; cin>>n>>q;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
    }
    set<int> st;

    for (int i = n-1; i >=0; i--)
    {
        st.insert(arr[i]);
        arr[i]=st.size();
    }
    
    while (q--)
    {
        int x; cin>>x;
        cout<<arr[x-1]<<endl;
    }
    

}

signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    
        
        solve();

    
    

    return 0;
}