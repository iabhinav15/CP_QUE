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
        int x,y;cin>>x>>y;

        int cnt=0;

        if(__gcd(x,y)>1){
            cout<<0<<endl;
        }
        else if(x<y){
            if(x==1){
                while (1)
                {
                    x++;
                    cnt++;
                    if(__gcd(x,y)>1) break;
                    
                }
                


            }
            else{
                
            }
        }
    }
    

    return 0;
}