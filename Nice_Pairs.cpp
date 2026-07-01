//accepted
#include<bits/stdc++.h>
using namespace std;

void solve(){

    int n;cin>>n;
    string str;cin>>str;
    int cnt=0;
    for (int i = 0; i < n; i++)
    {
        for (int j = i+1; j <= i+min(9,n); j++)
        {
            if(abs(str[i]-str[j]) == abs(j-i)){
                cnt++;
            }
        }
        
    }
    cout<<cnt<<endl;
    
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