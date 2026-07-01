//accepted
#include<bits/stdc++.h>
using namespace std;

void solve(){

    int n; cin>>n;
    int arr[n];
    for (size_t i = 0; i < n; i++)
    {
        cin>>arr[i];
    }

    if(n==2){
        cout<<"NO"<<endl;
    }
    else{
        sort(arr,arr+n);
        int z = arr[n-1] + arr[n-2];
        
        if(arr[n-1]!=arr[n-2]){
            set<int>s;
            for (size_t i = 0; i < n; i++)
            {
                s.insert(arr[i]);
            }
            if(s.size()==2){
                cout<<"NO"<<endl;
            }
            else {
                cout<<"YES"<<endl;
            }
        }
        else {
            int cnt=1;
            for (int i = n - 1; i > 0; i--)
            {
                if(arr[i]==arr[i-1]){
                    cnt++;
                }
                else{
                    break;
                }
            }
            if((cnt-1)<=(n-cnt)){
                cout<<"YES"<<endl;
            }
            else{
                cout<<"NO"<<endl;
            }
        } 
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