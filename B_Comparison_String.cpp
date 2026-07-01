#include<bits/stdc++.h>
using namespace std;

void solve(){

    int n; cin>>n;
    string s; cin>>s;
    s.push_back('*');
    int cnt=1;
    vector<int> v;
    for (int i = 0; i < n; i++)
    {
        if(s[i]==s[i+1]){
            cnt++;
        }
        else{
            v.push_back(cnt);
            cnt=1;
        }

    }
    cout<<*max_element(v.begin(),v.end())+1<<endl;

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