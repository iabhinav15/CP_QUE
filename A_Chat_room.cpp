#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int M = 1e9+7;

void solve(){

    string s; cin>>s;
    string str = "hello";
    int n = s.length();
    int j=0; 
    bool flag = false;
    for (int i = 0; i < n; i++)
    {   
        if(s[i]==str[j]){
            j++;
        }
        if(j==5){
            flag = true;
            break;
        }
    }
    if(flag) cout<<"YES"<<endl;
    else cout<<"NO"<<endl;
    

}

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    
        
        solve();

    
    
    return 0;
}