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
        int n,k;
        cin>>n>>k;

        vector<int> v;
        for (int i = 0; i < n; i++)
        {   
            int x,y;
            cin>>x>>y;
            for (int j = x; j<= y; j++)
            {
                v.push_back(j);
            }
            
        }
        map<int, int> mp;
        for (int i = 0; i < n; i++){

            mp[v[i]]++;
        }

        int max_freq=0;
        int req;
        for (auto x : mp){
            if(x.second>max_freq){
                max_freq=x.second;
                req=x.first;
            }
        }
        if(k==req){
                cout<<"YES"<<endl;
        }else{
            cout<<"NO"<<endl;
        }
       
       
        


        


    }
    

    return 0;
}