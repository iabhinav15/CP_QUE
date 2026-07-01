//not accepted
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
        int n;cin>>n;
        string s;
        cin>>s;
        s.push_back('*');

        string str="";
        map<string, int> mp;
        for (int i = 0; i < n; i++)
        {   
            str.push_back(s[i]);

            if(s[i] != s[i+1]){
                mp[str]++;
                str.clear();
            }
            else{
                mp[str]++;
            }
        }
        int len_boringString=0;
        for (auto &&i : mp)
        {
            if(i.second > 1){
                if(i.first.length() > len_boringString){
                    len_boringString = i.first.length();
                }
            }
        }
        if(mp.size()==1) len_boringString = n-1;
        cout<<len_boringString<<endl;

    }
    
    return 0;
}