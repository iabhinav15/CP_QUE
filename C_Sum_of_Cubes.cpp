#include<bits/stdc++.h>
using namespace std;
#define int long long int
const int Mod = 1e9+7;

bool f(int N)
{      
    if(N==0) return false;
    int cube_root;
    cube_root = (int)round(pow(N, 1.0 / 3.0));
 
    if (cube_root * cube_root * cube_root == N) {
        return true;
    }
    return false;
}
void solve(){

    int x; cin>>x;
    bool flag2=false,flag=false;

    for (int i = 1; i*i*i <= (x); i++)
    {
        flag = f(x-(i*i*i));
        if(flag==true) {
            flag2=true;
            break;
        }
    }
    if(flag && flag2) cout<<"YES"<<endl;
    else cout<<"NO"<<endl;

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