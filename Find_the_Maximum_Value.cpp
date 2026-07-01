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
        // int arr[51]={0};
        // int sizeofarray=0;
        // for (int i = 0; i < 51; i++)
        // {
        //     cin>>arr[i];
            
        // }
        // for (int i = 0; i < 51; i++)
        // {
        //     // cout<<arr[i]<<endl;
        //         if(arr[i]!=0){
        //         sizeofarray++;
        //     }
        // }
        
        // cout<<sizeofarray<<endl;
        // // int n = sizeofarray-1;
        // // cout<<n<<endl;

        // // for (int i = 0; i < sizeofarray; i++)
        // // {
            
        // //     if(arr[i]==n){
        // //         arr[i]=0;
        // //         break;
        // //     }
        // // }
        // // cout<<*max_element(arr,arr+51)<<endl;

        string s;
        getline(cin,s);  
        int cnt=1; 
        for (int i = 0; i < s.length(); i++)
        {
            if(s[i]==' '){
                cnt++;
            }
        }
        vector<int> v;
        int n = cnt-1;
        for (int i = 0; i < s.length(); i++)
        {
            if(s[i]!=' '){
                int x=int(s[i]-'0');
                v.push_back(x);
                if(x==n){
                    v[v.size()-1]=0;
                    break;
                }
                
            }
        }
        int maxi=v[0];
        for (int i = 0; i < v.size(); i++)
        {
            if(v[i]>maxi){
                maxi=v[i];
            }

        }
        cout<<maxi<<endl;
        

             
        
    }
    

    return 0;
}