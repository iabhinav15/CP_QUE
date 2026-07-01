//accepted
#include<bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t;
    cin>>t;
    while(t--)
    {
        int n;cin>>n;
        vector<vector<int>> v(n);
        for (int i = 0; i < n; i++)
        {
            int k;cin>>k;
            for (size_t j = 0; j < k; j++)
            {   
                int x;
                cin>>x;
                v[i].push_back(x);
            }
            
        }
        bool flag=false;
        for (size_t i = 0; i < n; i++)
        {    
            int arr[6] = {0};

            for (auto &&el : v[i])
                {   
                    arr[el] = 1;
                    
                    if(accumulate(arr,arr+6,0)==5) 
                    {
                        flag=true;
                        
                    }
                    if(flag) break;

                }
            if(flag) break;
            for (size_t j = i+1; j < n; j++)
            {
               for (auto &&ele : v[j])
                {   
                    arr[ele] = 1;
                    if(accumulate(arr,arr+6,0)==5) 
                    {
                        flag=true;
                    }
                    if(flag) break;
                    
                }
                for (size_t k = 0; k < 6; k++)
                    {
                        arr[k]=0;
                    }
                for (auto &&el : v[i])
                {   
                    arr[el] = 1;
                    
                    if(accumulate(arr,arr+6,0)==5) 
                    {
                        flag=true;
                        
                    }
                    if(flag) break;

                }    

                
            if(flag) break;
            }

            if(flag) break;
            
        }

        if(flag==true) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
        
        
    }
    

    return 0;
}