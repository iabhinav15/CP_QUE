#include<bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin>>t;
    while(t--)
    {
        int p,a,b,c,x,y;
        cin>>p>>a>>b>>c>>x>>y;

        if(x<y){
            long long int ans = p/((x*1LL*a)+b);
            cout<<ans<<endl;
        }
        else if(y<x){
            long long int ans = p/((y*1LL*a)+c);
            cout<<ans<<endl;
        }
        else if(x==y){
            if(b<c){
                long long int ans = p/((x*1LL*a)+b);
                cout<<ans<<endl;
            }
            else if(c<=b){
                long long int ans = p/((y*1LL*a)+c);
                cout<<ans<<endl;
            }

        }
    }
    

    return 0;
}