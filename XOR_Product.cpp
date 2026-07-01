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
        vector <int> v;
        for (int i = 0; i < n; i++)
        {   
            int x;
            cin>>x;
            v.push_back(x);
        }

        sort(v.begin(),v.end());
        
        for (int i = 0; i < n; i++)
        {    
            if(v[i]>1){
                break;
            }
            int power =  log2(*(v.end()-1));
            int max = 1<<power;
        
            if(v[i]==1){
                v.push_back(v[i]^max);
                v.erase(v.begin()+i);
                auto it = find(v.begin(),v.end(),max);
                v.erase(it);

            }
        }
        int product=1;
        for (int i = 0; i < n; i++)
        {
            product = (product*v[i])%998244353;
        }
        cout<<product<<endl;
        

        
    }
    

    return 0;
}