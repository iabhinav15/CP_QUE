#include<bits/stdc++.h>
using namespace std;

void solve(){

    int n,k;
    cin>>n>>k;
    string s;
    cin>>s;
    
    for (size_t i = 0; i <k; i++)
    {   
        
        if(s[0]=='0'){
            s[0]='1';
            
        }
        else{
            s.push_back('0');
        }

    }
    cout<<s<<endl;
    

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