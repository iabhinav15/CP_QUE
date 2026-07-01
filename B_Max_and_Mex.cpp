#include<bits/stdc++.h>
using namespace std;
#define int long long int
const int Mod = 1e9+7;

void solve(){

    int n,k; cin>>n>>k;
    set<int> st;
    int maxi = INT_MIN;
    for (int i = 0; i < n; i++)
    {
        int x; cin>>x;
        st.insert(x);
        maxi = max(maxi,x);
    }

    int mex = 0;  
    int j=0;
    for (auto &&i : st)
    {
        if(i!=j) break;
        j++;
    }
    mex = j;
    if(mex>maxi){
        cout<<st.size()+k<<endl;
    }
    else{
        bool flag = false;
        for (auto &&i : st)
        {
            if((mex+maxi+1)/2==i){
                flag = true;
                break;
            }
        }
        if(flag or k==0) cout<<st.size()<<endl;
        else cout<<st.size()+1<<endl;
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