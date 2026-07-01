#include<bits/stdc++.h>
using namespace std;

void solve(){

    int n; cin>>n;
    int a[n];

    for (size_t i = 0; i < n; i++)
    {   
        cin>>a[i];
    }

    vector<int> v;
    for (size_t i = 0; i < n; i++)
    {
        v.push_back(a[i]);
    }

    int total_sum1 = INT_MIN;
    int curr_sum1 = 0;
    for (size_t i = 0; i < n; i++)
    {
        curr_sum1 += v[i];
        
        if(curr_sum1<0){
            curr_sum1 = 0;
        }
        total_sum1 = max(curr_sum1, total_sum1);
    }

    cout<<total_sum1<<endl;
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