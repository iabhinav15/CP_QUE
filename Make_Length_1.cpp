//accepeted
#include<bits/stdc++.h>
using namespace std;

void solve(){

    int n;cin>>n;
    string s;cin>>s;
    s.push_back('*');
    int cnt1=0;
    bool flag = true;

    for (size_t i = 0; i <= n; i++)
    {
        if(s[i]=='1'){
            cnt1++;
        }
        else{
            if(!(cnt1&1)){
                cnt1=0;
            }
            else{
                flag = false;
                break;
            }
        }

    }
    if(n==1) cout<<"YES"<<endl;
    else if(flag) cout<<"YES"<<endl;
    else cout<<"NO"<<endl;
    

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