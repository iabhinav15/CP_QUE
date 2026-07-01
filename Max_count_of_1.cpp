#include<bits/stdc++.h>
using namespace std;

void solve(){

    int n;
    cin>>n;
    string s;
    cin>>s;
    
    string x;
    x.push_back('0');
        for (int i = 0; i < n-1; i++)
        {   
            if(s[i]=='0'){
                if(x[i]=='0'){
                    x.push_back('0');
                }
                else{
                    x.push_back('1');
                }
            }
            else{
                if(x[i]=='0'){
                    x.push_back('1');
                }
                else{
                    x.push_back('0');
                }
            }
           
        }

    string y;
    y.push_back('1');
        for (int i = 0; i < n-1; i++)
        {   
            if(s[i]=='0'){
                if(y[i]=='0'){
                    y.push_back('0');
                }
                else{
                    y.push_back('1');
                }
            }
            else{
                if(y[i]=='0'){
                    y.push_back('1');
                }
                else{
                    y.push_back('0');
                }
            }
        }   
    int cnt1_x=0;
    int cnt1_y=0;
    for (int i = 0; i < n; i++)
    {
        if(x[i]=='1') cnt1_x++;
        if(y[i]=='1') cnt1_y++;
    }
    cout<<max(cnt1_x,cnt1_y)<<endl;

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