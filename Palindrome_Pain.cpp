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
        string s="";
        if(x&1 && y&1){
            cout<<-1<<endl;
        }
        else
        {   
            if(x%2==0){
                for (int i = 0; i < x/2; i++)
                {
                   s = s + 'a';
                }
                for (int i = 0; i < y; i++)
                {
                    s=s+'b';
                }
                for (int i = 0; i < x/2; i++)
                {
                   s = s + 'a';
                }

                cout<<s<<endl;

                swap(s[0],s[(x/2)]);
                swap(s[x+y-1],s[y+(x/2)-1]);

                cout<<s<<endl;

            }
            else if(y%2==0){
                for (int i = 0; i < y/2; i++)
                {
                   s = s + 'b';

                }
                for (int i = 0; i < x; i++)
                {
                   s = s + 'a';
                }
                for (int i = 0; i < y/2; i++)
                {
                   s = s + 'b';

                }
                cout<<s<<endl;
                swap(s[0],s[(y/2)]);
                swap(s[x+y-1],s[x+(y/2)-1]);
                cout<<s<<endl;
            }
            
        }
    }
    

    return 0;
}