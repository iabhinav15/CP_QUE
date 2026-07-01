#include<bits/stdc++.h>
using namespace std;

bool bin_fun(string str2){
    for (int i = 0; i < str2.length(); i++)
    {
        if(str2[i]=='0'){
            return false;
        }
    }
    return true;
    
}
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin>>t;
    while(t--){
        int n,m;
        cin>>n>>m;

        string str1;
        cin>>str1;

        string str2;
        cin>>str2;

        if(str1[0]=='c' && bin_fun(str2)){

        }

    }

    return 0;
}