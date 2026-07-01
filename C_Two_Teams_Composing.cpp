#include<bits/stdc++.h>
using namespace std;
#define int long long int
const int Mod = 1e9+7;

void solve(){

    int n; cin>>n;
    int arr[n];
    set<int> st;
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
        st.insert(arr[i]);
    }
    sort(arr,arr+n);
    
    int cnt_same=1;
    int cntsame_max=1;
    for (int i = 0; i < n-1; i++)
    {
        if(arr[i]==arr[i+1]) cnt_same++;
        if(arr[i]!=arr[i+1] || i==n-2){
            cntsame_max = max(cnt_same,cntsame_max);
            cnt_same=1;
        } 
    }
   
    int diff =  cntsame_max - (st.size()-1);
    if(diff>=2) {
        if((st.size()-1)>=cntsame_max) cout<<cntsame_max+1<<endl;
        else cout<<st.size()<<endl;
    }
    else{
        if((st.size()-1)>=cntsame_max) cout<<cntsame_max<<endl;
        else cout<<st.size()-1<<endl;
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