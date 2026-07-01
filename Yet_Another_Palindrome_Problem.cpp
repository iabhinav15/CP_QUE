#include<bits/stdc++.h>
using namespace std;

void solve(){

    int n;cin>>n;
    int arr[n];
    for (size_t i = 0; i < n; i++)
    {
        cin>>arr[i];
    }
    int l=0,r=n-1;
    vector<int> v;
    while(l<=r){
        
        v.push_back(arr[r]-arr[l]);
        l++;
        r--;
    }
    
    bool flag = true;
    for (size_t i = 0; i < v.size()-1; i++)
    {   
        if((v[i] < v[i+1]) || (v[i]<0) || (v[i+1]<0)){
            flag=false;
            break;
        }
    }

    if(flag==false || (v.size()==1 && v[0]<0)){
        cout<<-1<<endl;
    }
    else{
        cout<<v[0]<<endl;
    }

    


    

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