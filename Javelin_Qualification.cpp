//accepted
#include<bits/stdc++.h>
using namespace std;

void solve(){

    int n,m,x;cin>>n>>m>>x;
    int arr[n];
    int cnt = 0;
    for (size_t i = 0; i < n; i++)
    {
        cin>>arr[i];
        if(arr[i] >= m) cnt++;
    }

    if(cnt < x){

        int req_players = x - cnt;
        cout<< cnt + req_players << " ";
        vector<int> v;
        for (size_t i = 0; i < n; i++)
        {   
            if(arr[i] >= m) v.push_back(i+1);
        }
        
        map<int, int> mp;

        for (size_t i = 1; i <= n; i++)
        {
            mp[arr[i-1]]=i;
        }
        
        int ct = 0;
        
        for (auto it = mp.rbegin(); it != mp.rend(); ++it){

           if(it->first < m){
                ct++;
                v.push_back(it->second);
                if(ct==req_players) break;
           }
        }
        sort(v.begin(),v.end());
        for (auto &&i : v)
        {
            cout<<i<<" ";
        }
        
        cout<<endl;    

    }
    else{
        cout<<cnt <<" ";
        for (size_t i = 0; i < n; i++)
        {   
            if(arr[i] >= m) cout<< i+1 <<" ";
        }
        cout<<endl;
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