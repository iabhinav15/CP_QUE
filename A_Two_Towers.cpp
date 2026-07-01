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
        int n,m;
        cin>>n>>m;
        string s1;
        cin>>s1;
        string s2;
        cin>>s2;
        bool flag=true;
        for (int i = 0; i < n-1; i++)
        {
            if((s1[i]==s1[i+1]) || (s2[i]==s2[i+1])){
                flag=false;
                if(s1[n-1]==s2[n-1]){
                    cout<<"NO"<<endl;
                    break;
                }else if(s1[n-1]!=s2[n-1]){
                    
                }

            }

        }
        
    }
    

    return 0;
}