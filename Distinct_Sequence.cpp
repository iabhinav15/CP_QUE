//accepted
#include<bits/stdc++.h>
using namespace std;

void solve(){

    int n;cin>>n;
    string s; cin>>s;

    string s1 = s.substr(0,n);
    string s2 = s.substr(n,n);
    int cnt0=0,cnt1=0;
    for (size_t i = 0; i < 2*n; i++)
    {
        if(s[i]=='1') cnt1++;
        if(s[i]=='0') cnt0++;
    }
    if(cnt0==n*2) cout<<-1<<endl;
    else if(cnt1==2*n) cout<<-1<<endl;
    else if(s1!=s2){
        for (size_t i = 0; i < n; i++)
        {
            cout<<i+1<<" ";
        }
        cout<<endl;
    }
    else{
        int l=0,r=2*n-1;
        while(r>=(n/2)){

            if(s[l]!=s[r]){
                swap(s[l],s[r]);
                break;
            }
            r--;
        }
        for (size_t i = 0; i < n; i++)
        {   
            if(i == l)  cout<< r+1 <<" ";
            else cout<<i+1<<" ";
        }

        cout<<endl;
        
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