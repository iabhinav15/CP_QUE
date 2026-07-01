#include<bits/stdc++.h>
using namespace std;

void solve(){

    int n, x;cin>>n>>x;
    int arr[n];
    int totalCapacity = 0;
    int maxi = INT_MIN;
    int mini = INT_MAX;
    for (size_t i = 0; i < n; i++)
    {
        cin>>arr[i];
        totalCapacity += arr[i];
        if(arr[i]>maxi) maxi = arr[i]; 
        if(arr[i]<mini) mini = arr[i]; 
    }

    if(totalCapacity >= x){
        if(x > maxi) cout<< x/mini<<endl;
        else{
            cout<<n<<endl;
        }
    } 
    else{
        if(x % totalCapacity == 0) cout<<(x/totalCapacity)*n<<endl;
        else{
            cout<<((x/totalCapacity)+1)*n<<endl;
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