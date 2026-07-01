#include<bits/stdc++.h>
using namespace std;

void solve(){

    int n; cin>>n;
    string s; cin>>s;
    s.push_back('*');
    int cnt0=0;
    for (size_t i = 0; i < n; i++)
    {   
        if(s[i]=='0') cnt0++;
    }
    if(cnt0==n){
        cout<<n<<endl;
    }
    else{
        int idx=0;
        for (size_t i = 0; i < n; i++)
        {
            if(s[i]!='0'){
                idx=i;
                break;
            }
        }
        int cnt=0,cnt_0=0;
        for (size_t i = idx+1; i <= n; i++)
        {
            if(s[i]=='0'){
                cnt_0++;
            }
            else{
                if(((s[i-(cnt_0+1)]=='-' && s[i]=='+') || (s[i-(cnt_0+1)]=='+' && s[i]=='-')) && cnt_0&1){
                    cnt++;
                    cnt_0=0;
                }
            }
        }
        cout<<cnt<<endl;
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