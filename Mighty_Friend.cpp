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
        int arr[n];
        vector<int> M,T;
        int cntM=0,cntT=0,cntK=0;
        for (int i = 0; i < n; i++)
        {
            int x;
            cin>>x;
            arr[i]=x;
            if(i%2==0){
                M.push_back(x);
            }
            else{
               T.push_back(x);
            } 
        }
        int cntx=count(arr,arr+n,arr[0]);
        if(cntx==n){
            cout<<"NO"<<endl;
        }
        else{
            if(M.size()>=T.size()){
            sort(M.begin(),M.end(),greater<int>());
            sort(T.begin(),T.end());
            }
            else{
            sort(M.begin(),M.end());
            sort(T.begin(),T.end(),greater<int>());
            }

        for (int i = 0; i < min(M.size(),T.size()); i++)
        {
            if(cntK>k){
                break;
            }
            if(M[i]>T[i]){
                swap(M[i],T[i]);
                cntK++;
            }
        }

        int M_score = accumulate(M.begin(),M.end(),0);
        int T_score = accumulate(T.begin(),T.end(),0);
        if(T_score>M_score){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
        }
        
            
    }
    

    return 0;
}