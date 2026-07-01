#include<bits/stdc++.h>
using namespace std;
#define int long long int
const int Mod = 1e9+7;

void solve(){

    string s1,s2; cin>>s1>>s2;
    int n1 = s1.length();
    int n2 = s2.length();
    if(n1<n2){
        int diff = n2-n1;
        while (diff--)
        {
            s1 = '0' + s1;
        }
    }
    else if(n1>n2){
        int diff = n1-n2;
        while (diff--)
        {
            s2 = '0' + s2;
        }
        
    }
    int n=s1.length();
    int idx=-1;
    for (int i = 0; i < n; i++)
    {
        if(s1[i]==s2[i]){
            idx=i;
        }
        else{
            break;
        }
    }
    
    int sum = abs(s1[idx+1]-s2[idx+1]);
    for (int i = idx+2; i < n; i++)
    {
        sum += 9;
    }
    cout<<sum<<endl;

    
    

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