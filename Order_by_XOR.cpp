//galat hai
#include<bits/stdc++.h>
using namespace std;
#define int long long

int32_t main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t;
    cin>>t;
    while(t--)
    {
        int a,b,c;
        cin>>a>>b>>c;
        if((a>b) && (b>c)){  
            int ans = a|b;
            ans = ans|c;
            cout<<ans<<endl;
        }
        else if((a<b) && (b<c)){   
            cout<<0<<endl;
        }
        else{
            cout<<-1<<endl;
        }
    }

    return 0;
}