#include<bits/stdc++.h>
using namespace std;
#define ll long long

void solve(){

    int n,m,i,j;
    cin>>n>>m>>i>>j;
    vector<pair<int,pair<int,int>>> v;
    v.push_back({abs(1-i) + abs(1-j),{1,1}});
    v.push_back({abs(1-i) + abs(m-j),{1,m}});
    v.push_back({abs(n-i) + abs(1-j),{n,1}});
    v.push_back({abs(n-i) + abs(m-j),{n,m}});

    sort(v.begin(),v.end());
    vector<pair<int, pair<int,int>>> vp;
    vp.push_back({abs(v[3].second.first-v[2].second.first) + abs(v[3].second.second-v[2].second.second),{n,1}});
    vp.push_back({abs(v[3].second.first-v[1].second.first) + abs(v[3].second.second-v[1].second.second),{1,m}});
    vp.push_back({abs(v[3].second.first-v[0].second.first) + abs(v[3].second.second-v[0].second.second),{1,1}});

    sort(vp.begin(),vp.end());


    cout<<v[3].second.first<<" "<<v[3].second.second<<" "<<vp[2].second.first<<" "<<vp[2].second.second<<endl;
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