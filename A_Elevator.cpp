#include<bits/stdc++.h>
using namespace std;
// #define int long long int
const int Mod = 1e9+7;

void solve(){

    string s; cin>>s;
    int x; cin>>x;
    if(s=="front" && x==1) cout<<"L"<<endl;
    else if(s=="front" && x==2) cout<<"R"<<endl;
    else if(s=="back" && x==1) cout<<"R"<<endl;
    else if(s=="back" && x==2) cout<<"L"<<endl;

}

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    //you have to create an input file input.txt then run this program in terminal
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
        
    solve();

    return 0;
}