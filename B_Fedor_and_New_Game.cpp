#include<bits/stdc++.h>
using namespace std;
#define int long long int
const int Mod = 1e9+7;

void solve(){

    int n,m,k; cin>>n>>m>>k;
    int arr[m+1];
    for (int i = 0; i < m+1; i++)
    {
        cin>>arr[i];
    }
    int bit_cnt=0;
    int ans_cnt=0;
    vector<vector<int>> v(m,vector<int>(64,0));
    for (int i = 0; i < m; i++)
    {   
        int j=0;
        while (arr[i])
        {
            v[i][j]=arr[i]&1;
            arr[i] = arr[i]>>1;
            j++;
        }
        
    }
    vector<int>vp(64,0);
    int j=0;
    while (arr[m])
    {   
        vp[j]=(arr[m]&1);
        arr[m] = arr[m]>>1;
        j++;
    }
    for (int i = 0; i < m; i++)
    {
       for (int j = 0; j < 64; j++)
       {    
            if(v[i][j]!=vp[j]) bit_cnt++;
            
            
       }
       if(bit_cnt<=k) ans_cnt++;

        bit_cnt=0;
       
    }
    cout<<ans_cnt<<endl;
    
    

}

signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

   
        solve();

    
    

    return 0;
}