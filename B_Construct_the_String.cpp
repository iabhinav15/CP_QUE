#include<bits/stdc++.h>
using namespace std;
#define ll long long

void solve(){

    int n,a,b; cin>>n>>a>>b;
    string s="";
    int cnt=0;
    char ch;
    for (int i = 0; i < a; i++)
    {   
        if(cnt<b){
            ch = 'a'+i;
            s.push_back('a'+i);
            cnt++;
        }
        else{
            s.push_back(ch);
        }
    }
    string ans="";
    int i=0;
    while(ans.length()!=n){
        ans.push_back(s[i]);
        i++;
        if(i>=s.length()){
            i=0;
        } 
    }
    cout<<ans<<endl;
    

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