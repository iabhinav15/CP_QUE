#include<bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin>>t;
    int x = 0;
    while(t--){

        string str ;
        cin>>str;
    
        if(str[1] == '+'){
            x++;
        }
        if(str[1] == '-'){
            x--;
        }
    }
    cout << x << endl;


    return 0;
}