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
        int n, m, k;
        cin>>n>>m>>k;
        int arr1[m];
        int arr2[k];
        for (int i = 0; i < m; i++)
        {
            cin>>arr1[i];
           
        }
        for (int i = 0; i < k; i++)
        {
            cin>>arr2[i];
        }
        
        int ct=0;
    
        for (int i = 0; i < m; i++)
        {
            for (int j = 0; j < k; j++)
            {
                if(arr1[i]==arr2[j]){
                    ct++;
                    break;
                }
            }
            
        }

        set<int>s;

        for (int i = 0; i < m; i++)
        {
            s.insert(arr1[i]);
        }
        for (int i = 0; i < k; i++)
        {
            s.insert(arr2[i]);
        }

        cout<<ct<<" "<<(n-s.size())<<endl;
        
        
        
    }
    

    return 0;
}