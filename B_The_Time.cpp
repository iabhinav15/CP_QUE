#include<bits/stdc++.h>
using namespace std;
#define ll long long

void solve(){

    string s; cin>>s;
    int a; cin>>a;
    int hr = stoi(s.substr(0,2));
    int min = stoi(s.substr(3,2));
    int hr_x = a/60;
    int min_x = a%60;
    hr = hr + hr_x;
    hr = hr % 24;
    min = min + min_x;
    int hr_min = min/60;
    int min_rem = min%60;
    hr = hr + hr_min;
    hr = hr%24;
    int digits_hr = (log10(hr)+1);
    string hr1 = to_string(hr);
    if(digits_hr<=1){
        hr1 = '0' + hr1;
    }
    int digits_min = (log10(min_rem)+1);
    string min_rem1 = to_string(min_rem);
    if(digits_min<=1){
        min_rem1 = '0' + min_rem1;
    }
    cout<<hr1<<":"<<min_rem1;
}

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    // int t;
    // cin>>t;
    // while(t--)
    // {
        
        solve();

    // }
    

    return 0;
}