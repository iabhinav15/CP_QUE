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
        int arr[n];
        int cnt=0;
        for (int i = 0; i < n; i++)
        {
            cin>>arr[i];
        }
        for (int i = 0; i < n-1; i++)
        {
            if(arr[i]!=arr[i+1]){
                cnt++;
            }
        }

        set<int> s;
        for (int i = 0; i < n; i++)
        {
            s.insert(arr[i]);
        }
        if(cnt>s.size() && cnt>0){
            cout<<cnt+1<<endl;
        }
        else if(cnt<=s.size() && cnt>0){
            cout<<s.size()+1<<endl;
        }
        else{
            cout<<cnt<<endl;
        }
        
        
        
    }
    

    return 0;
}