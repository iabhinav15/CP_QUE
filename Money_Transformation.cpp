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
        int a,b,c;cin>>a>>b>>c;
        int cnt=0;
        while (1)     
        {
            if(b>=c){
                b=b-c;
                swap(a,b);
                cnt++;
                if(a>=c){
                    break;
                }
            }
            else if(b<c && a>=1){
                a--;
                b += 100;
                b=b-c;
                swap(a,b);
                cnt++;
                if(a>=c){
                    break;
                }
            }
            else{
                
            }
        }
        cout<<cnt<<endl;
        
    }
    

    return 0;
}