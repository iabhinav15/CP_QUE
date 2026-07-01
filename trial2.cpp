#include<bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t;cin>>t;
    int limit = 1e5 + 10;
    while(t--){
        int n,m,k,x;
        cin>>n>>m>>k>>x;
        int y = (n*k)+m;
        bool flag = false;
        for (int i = 1; i < limit; i++)
        {
            y=y*i;
            // if(y<=x){
                if(y-(m+n)<=x && x<=y){
                        flag=true;
                        break;
                }
            // }
            y = (n*k)+m;
        }
        if(flag){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
        
    }

    return 0;
}