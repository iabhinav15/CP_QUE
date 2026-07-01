#include<bits/stdc++.h>
using namespace std;
#define int long long int
const int Mod = 1e9+7;

void solve(){

    int n; cin>>n;
    int arr[n];
    vector<int> vo;
    vector<int> ve;
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
        if(arr[i]&1) vo.push_back(arr[i]);
        else ve.push_back(arr[i]);
    }
    sort(vo.begin(),vo.end());
    sort(ve.begin(),ve.end());
    
    bool flag1=false;
    if(vo.size()%2==0 && ve.size()%2==0){
        cout<<"YES"<<endl;
    }
    else{
        for(int i = 0; i < vo.size(); i++)
        {
            for (int j = 0; j < ve.size(); j++)
            {
                if(abs(vo[i]-ve[j])==1){
                    flag1=true;
                    break;
                }
            }
        }   
        if(flag1) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;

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