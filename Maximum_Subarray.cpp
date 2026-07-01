#include<bits/stdc++.h>
using namespace std;

int maxSubArraySum(vector<int> &nums, int size){
    int total_sum = INT_MIN;
    int sum = 0;
    for (size_t i = 0; i < size; i++)
    {
        sum = sum + nums[i];
        if(sum < 0){
            sum = 0;
        }

        total_sum = max(sum, total_sum);
    }
    return total_sum;
}

void solve(){

    int n; cin>>n;
    int arr[n];
    for (size_t i = 0; i < n; i++)
    {
        cin>>arr[i];
    }

    int m; cin>>m;
    int brr[m];
    vector<int> vec, v;
    for (size_t i = 0; i < m; i++)
    {
        cin>>brr[i];
        if(brr[i] > 0) vec.push_back(brr[i]);
    }

    for (size_t i = 0; i < n; i++)
    {
        v.push_back(arr[i]);
    }
    for (size_t i = 0; i < vec.size(); i++)
    {
        v.push_back(vec[i]);
    }
    
    int maxSumofSubarray1 = maxSubArraySum(v,v.size());

    v.clear();
    cout<<v.size()<<endl;
    for (size_t i = 0; i < vec.size(); i++)
    {
        v.push_back(vec[i]);
    }
    for (size_t i = 0; i < n; i++)
    {
        v.push_back(arr[i]);
    }
    
    int maxSumofSubarray2 = maxSubArraySum(v,v.size());

    if(maxSumofSubarray2 > maxSumofSubarray1) cout<<maxSumofSubarray2<<endl;
    else cout<<maxSumofSubarray1<<endl;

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