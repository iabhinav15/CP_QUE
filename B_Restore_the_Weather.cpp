#include<bits/stdc++.h>
using namespace std;

void solve(){

    int n,k; cin>>n>>k;
    int a[n],b[n],c[n];
    for (int i = 0; i < n; i++)
    {
        cin>>a[i];
        c[i]=a[i];
    }
    for (int i = 0; i < n; i++)
    {
        cin>>b[i];
    }
    sort(a,a+n);
    sort(b,b+n);
    vector<pair<int,int>>vp;
    for (int i = 0; i < n; i++)
    {
        vp.push_back({a[i],b[i]});
    }
    vector<int>v;
    for (int i = 0; i < n; i++)
    {
        int key = c[i];
        int low=0,high=n-1;
        int mid;
        for (int j = 0; j < n; j++)
        {
            mid = low + (high-low)/2;
            if(vp[mid].first==key){
                v.push_back(vp[mid].second);
                // vp.erase(mid); yaha kya erase ya insert karna padega
                break;
            }
            else if(vp[mid].first>key){
                high=mid;
            }
            else{
                low=mid;
            }
        }  
    }
    for (auto &&i : v)
    {
        cout<<i<<" ";
    }
    cout<<endl;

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