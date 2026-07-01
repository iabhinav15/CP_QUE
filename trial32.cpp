//not accepted write again
#include<bits/stdc++.h>

using namespace std;

void solve(){

    int n;
    cin>>n;
    string s;
    cin>>s;
    
    string x="0";
    
    int cnt1_0=0;
    
        for (size_t i = 0; i < n; i++)
        {   
            
            
            if(x[i]=='1') cnt1_0++;
        
        }
    cout<<x<<endl;
    string y="0";
    
    int cnt1_1=0;
    for (size_t i = 0; i < n; i++)
        {   
            char ch = y[i]^s[i];
            y.push_back(ch);
            if(y[i]=='1') cnt1_1++;
        
        }
    cout<<y<<endl;
    cout<<cnt1_0<<endl;
    cout<<cnt1_1<<endl;
    // cout<<max(cnt1_0,cnt1_1)<<endl;    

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