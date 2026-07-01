//not done
#include<bits/stdc++.h>
using namespace std;

void solve(){

    int l,r; cin>>l>>r;
    vector<pair<int, int>> vp;
    for (int i = l; i <= r; i++)
    {   int x=i,y=i;
        vector<int> v;
        while (y!=0)
        {
            v.push_back(y%10);
            y = y/10;
        }
        int maxi = *max_element(v.begin(),v.end());
        int mini = *min_element(v.begin(),v.end());
        vp.push_back({maxi-mini,x});
    }
    int max = -1,ans;
    for (auto &&i : vp)
    {
        if(max<i.first){
            max=i.first;
            ans=i.second;
        }
    }
    
    cout<<ans<<endl;
    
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