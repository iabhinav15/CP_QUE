#include<bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);

    string str;
    cin>>str;
    set<char> s;

    for (int i = 0; i < str.length(); i++)
    {
        s.insert(str[i]);
    }

    if(s.size()%2==0){
        cout<<"CHAT WITH HER!"<<endl;
    }
    else{
        cout<<"IGNORE HIM!"<<endl;
    }
    


    return 0;
}