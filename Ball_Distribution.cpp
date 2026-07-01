#include<bits/stdc++.h>
using namespace std;
#define int long long int
const int Mod = 1e9+7;

void solve(){

    int n,m; cin>>n>>m;
    int arr[m];
    for (int i = 0; i < m; i++)
    {
        cin>>arr[i];
    }
    
    sort(arr,arr+m);
    int maxi = arr[m-1];
    int mini = arr[0];
    int cnt=0;
    for (int i = 0; i < m; i++)
    {
        if(arr[i]==mini) cnt++;
    }
    
    int sum=0;

    bool flag = false;
    for (int i = 0; i < m; i++)
    {
        if(arr[i]==mini && cnt>1 && flag == false){
            
                sum+=maxi-arr[i];
                flag = true;

        }
        else if(arr[i]!=mini){
            sum+=maxi-arr[i];
        }
    }
    sum += ((n-*max_element(arr,arr+m))*(m-1));
    if(mini-sum<0) cout<<0<<endl;
    else cout<<mini-sum<<endl;
    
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