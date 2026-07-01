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
        string str;
        cin>>str;
        int cnt=0;
        if(str[0]=='0'){
            cnt++;
        }
        for (int i = 0; i < str.length()-1; i++)
        {
            if(str[i]!=str[i+1]){
                cnt++;
            }
        }
        cout<<cnt<<endl;
        
    }
    

    return 0;
}