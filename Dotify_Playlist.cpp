#include<bits/stdc++.h>
using namespace std;

void solve(){

    int n,k,l;
    cin>>n>>k>>l;
    vector<pair<int,int>> v;
    for (int i = 0; i < n; i++)
    {   
        int x,y; cin>>x>>y;
        v.push_back({x,y});
    }

    if(n<k){
        cout<<-1<<endl;
    }
    else{
        long long int length=0;
        sort(v.rbegin(),v.rend());
        int cnt=0;
        bool flag=false;
        for (int i = 0; i < n; i++)
        {
            if(v[i].second==l){
                cnt++;
                length = length + v[i].first;
                if(cnt==k){
                    flag=true;
                    break;
                } 
            }
            
        }
        if(flag==true) {
            cout<<length<<endl;
        }
        else {cout<<-1<<endl;}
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