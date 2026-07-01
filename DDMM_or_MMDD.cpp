#include<bits/stdc++.h>
using namespace std;

void solve(){

    string s; cin>>s;
    string str1 = s.substr(0,2);
    int first = stoi(str1);

    string str2 = s.substr(3,2);
    int middle = stoi(str2);

    string str3 = s.substr(6,4);
    int last = stoi(str3);
   
    if(first<=12 && middle<=12){
        cout<<"BOTH"<<endl;
    }
    else if(first<=31 && middle<=12){
        cout<<"DD/MM/YYYY"<<endl;
    }
    else if(first<=12 && middle<=31){
        cout<<"MM/DD/YYYY"<<endl;
    }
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