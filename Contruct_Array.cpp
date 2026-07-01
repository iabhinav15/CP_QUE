//accepted
#include<bits/stdc++.h>
using namespace std;

void solve(){

    int n; cin>>n;

    if(n&1){
        cout<<-1<<endl;
    }
    else{
        int arr[n+1];
        int l=1,r=n;
        while (l<r)
        {
            if(l&1){
                arr[l]=l;
                arr[r]=-l;
            }
            else{
                arr[l]=-l;
                arr[r]=l;
            }
            l++;
            r--;
        }
        
        for (size_t i = 1; i <= n; i++)
        {
            cout<<arr[i]<<" ";
        }
        cout<<endl;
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