//n2 hai nlog me karna tha baad me karenge
#include<bits/stdc++.h>
using namespace std;

void solve(){

    int n; cin>>n;
    int arr[n];
    for (size_t i = 0; i < n; i++)
    {
        cin>>arr[i];
    }

    sort(arr,arr+n);
    vector<int> v(n);
    vector<vector<int>> v1;
    for (size_t i = 0; i < n; i++)
    {   int k=1;
        for (size_t j = 0; j < n; j++)
        {
            if(k <= arr[j]){
                v.push_back(arr[j]);
                arr[j]=-1;
                k++;
            }
        cout<<"hi1"<<endl;

        }
        if(v.size() == 0){
            break;
        }
        v1.push_back(v);
        v.clear();
        cout<<"hi"<<endl;
    }
    
    cout<<v1.size()<<endl;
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