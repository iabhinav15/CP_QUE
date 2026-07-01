//accepted
#include<bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t;
    cin>>t;
    while(t--)
    {
        int n;cin>>n;
        string s;cin>>s;
        s = s + '*';
        int cnt=1;
        string str="";
        for (size_t i = 1; i <= n; i++)
        {
            if(s[i-1]==s[i]){
                cnt++;
            }
            else{
                if(cnt%2==0){
                    str.push_back(s[i-1]);
                    str.push_back(s[i-1]);
                    cnt=1;
                }
                else{
                    str.push_back(s[i-1]);
                    cnt=1;
                }
            }
        }

        cout<<str<<endl;
         
        
    }

    return 0;
}