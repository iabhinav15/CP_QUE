#include<bits/stdc++.h>
using namespace std;
#define ll long long

void solve(){

    int n; cin>>n;
    string s; cin>>s;
    int cnt=0;
    for (int i = 0; i < n; i++)
    {
        if((s[i]=='1'  && s[i+1]=='0') || (s[i]=='0' && s[i+1]=='1')){
            cnt++;
        }
    }
    if(s[0]=='0' && cnt>=1){
        cout<<cnt-1<<endl;
    }
    else{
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