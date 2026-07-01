#include<bits/stdc++.h>
using namespace std;
#define int long long int
const int Mod = 1e9+7;
int f(int num){
    int sum = 0;
    while (num)
    {
        sum += num%10;
        num /= 10;
    }
    return sum;
}
void solve(){

    int k; cin>>k;
    int ans = 1;
    int i=0;
    while (1)
    {   
        if(f(ans)==10) i++;
        if(k==i) break;
        ans++;
    }
    cout<<ans<<endl;
    
}

signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

   
        solve();

    
    

    return 0;
}