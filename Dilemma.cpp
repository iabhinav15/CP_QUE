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
        string s;
        cin>>s;
        int cnt0=0;
        int cnt1=0;

        for (int i = 0; i < s.length(); i++)
        {
            if(s[i]=='1'){
                cnt1++;
            }
            if(s[i]=='0'){
                cnt0++;
            }
        }

        if(cnt0==s.length()){
            cout<<"LOSE"<<endl;
        }
        else if(cnt1==s.length()){
            if(cnt1&1){
                cout<<"WIN"<<endl;
            }
            else{
                cout<<"LOSE"<<endl;
            }
        }
        else if(cnt0%2==0 && cnt1&1){
            cout<<"WIN"<<endl;
        }
        else if(cnt0&1 && cnt1%2==0){
            cout<<"LOSE"<<endl;
        }
        else if(cnt0&1 && cnt1&1){
            cout<<"WIN"<<endl;
        }
        else{
            cout<<"LOSE"<<endl;
        }


        
    }
    

    return 0;
}