#include<bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin>>t;
    while(t--){
       string str;
       cin>>str;

       if(str.length()<=10){
            cout << str << endl;
       } 
       else{
            cout << str[0] << str.length()-2 << str[str.length()-1] <<endl;
       }
    }

    return 0;
}