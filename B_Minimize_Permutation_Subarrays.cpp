#include<bits/stdc++.h>
using namespace std;
#define ll long long

void solve(){

    int n; cin>>n;
    int arr[n+1];
    for (int i = 1; i <= n; i++)
    {
        cin>>arr[i];
    }
    vector<int> v;
    if(arr[1]==1){
        if(arr[2]==2){
            v.push_back(2);
            v.push_back(3);
        }   
        else{
            v.push_back(2);
            v.push_back(2);
        }
    }
    else if(arr[n]==1){
        if(arr[n-1]==2){
            v.push_back(n-1);
            v.push_back(n-2);
        }
        else{
            v.push_back(n-1);
            v.push_back(n-1);
        }
    }
    else{
        for (int i = 1; i <= n; i++)
        {
            if(arr[i]==1){
                if(arr[n-1]!=2 && arr[n]!=2){
                    v.push_back(i);
                    v.push_back(n);
                }
                else{
                    v.push_back(i);
                    v.push_back(1);
                }
            }
        }
    }
    
    cout<<v[0]<<" "<<v[1]<<endl;
    
    
    

}

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t;
    cin>>t;
    while(t--)
    {
        
        solve();

    }
    

    return 0;
}