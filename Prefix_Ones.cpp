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
        int cnt=0;
        vector<int> v;
        if(s[0]=='1'){
            for (int i = 0; i < n; i++)
            {
                if(s[i]=='1'){
                    cnt++;
                }
                else if (s[i]=='0')
                {
                    v.push_back(cnt);
                    cnt=0;
                }
            
            }
            int max_=INT32_MIN;
            for (int i = 1; i < v.size(); i++)
            {
                if(max_<v[i]){
                    max_=v[i];
                }
            }
            bool flag=true;
            for (int i = 0; i < n; i++)
            {
                if(s[i]=='0'){
                    flag=false;
                    break;
                }
            }
            
            if(flag){

                cout<<cnt<<endl;
            }
            else{

                cout<<max_+v[0]<<endl;
            }

        }
        else if(s[0]=='0'){
            
            for (int i = 1; i < n; i++)
            {   
                
                if(s[i]=='1'){
                    cnt++;
                }
                else if (s[i]=='0')
                {
                    v.push_back(cnt);
                    cnt=0;
                }
            
            }

            int maxi=INT32_MIN;
            for (int i = 0; i < v.size(); i++)
            {
                if(maxi<v[i]){
                    maxi=v[i];
                }
            }
            if(maxi>=cnt)
                cout<<maxi<<endl;
            else{
                cout<<cnt<<endl;
            }
        }

    }

    return 0;
}