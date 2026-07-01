//accepted
#include<bits/stdc++.h>
using namespace std;

void solve(){

        int n; cin>>n;
        int cnt=0;
        for (int k = 1; k*k <= n; k++)
        {
            if(n%k == 0){
                cnt +=1;
                if(n/k != k){
                    cnt++;
                }
            }
        }
        cnt -= 1;
        if(n&1){
            cout<< 2*cnt <<endl;
        }
        else cout<< (2*cnt)-1 <<endl;
    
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