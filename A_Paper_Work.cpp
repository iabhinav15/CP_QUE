#include<bits/stdc++.h>
using namespace std;
#define int long long int
const int Mod = 1e9+7;

void solve(){

    int n; cin>>n;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];    
    }
    int cnt=0,cnt_ve=0;
    int j=0;
    vector<int> v;
    for (int i = 0; i < n; i++)
    {   
        if(arr[i]<0){
            cnt++;
            cnt_ve++;
        } 
        if((cnt==2 || i==n-1) && (arr[j+1]<0 || i==n-1)){
            v.push_back(i+1);
            cnt=0;
        }   
        if(j<(n-2)) j++;
    }    
    if(cnt_ve==0)  cout<<1<<endl;
    else cout<<(cnt_ve+1)/2<<endl;
    cout<<v[0]<<" ";

    for (int i = 1; i < v.size(); i++)
    {
        cout<<v[i]-v[i-1]<<" ";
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