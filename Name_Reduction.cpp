//tle
#include<bits/stdc++.h>
using namespace std;

void solve(){

    string s1; cin>>s1;
    string s2; cin>>s2;
    string str1 = s1 + s2;
    int n; cin>>n;
    string str2 = "";
    for (size_t i = 0; i < n; i++)
    {   
        string x; cin>>x;
        str2.append(x);

    }
    bool flag2 = false;
    for (size_t i = 0; i < str2.length(); i++)
    {   
        bool flag = false;
        for (size_t j = 0; j < str1.length(); j++)
        {
            if(str2[i]==str1[j]){
                flag = true;
                str1[j]='*';
                break;
            }
           
        }
        if(flag==false){
            flag2=true;
            break;
        }
    }

    if(flag2==true) cout<<"NO"<<endl;
    else cout<<"YES"<<endl;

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