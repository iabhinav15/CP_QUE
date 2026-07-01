//not accepted
#include<bits/stdc++.h>
using namespace std;

bool is_permutation(vector<int> &v){
    // for (size_t i = 0; i < v.size(); i++)
    // {
    //     cout<<v[i]<<" ";
    // }
    // if(v.size()==0) cout<<"{}";
    // cout<<endl;
    sort(v.begin(),v.end());
    for(int i=0;i<v.size();i++)
    {
        if(v[i]!=i+1) return false;
    }
      return true;
     
}

int cnt=0;

int count_permutation_subseq(int idx, vector<int> &v, int arr[], int n){
    if(idx>=n){
        if(is_permutation(v))  cnt++;
        return cnt;
    }

    v.push_back(arr[idx]);
    count_permutation_subseq(idx+1,v,arr,n);

    v.pop_back();
    count_permutation_subseq(idx+1,v,arr,n);
    return cnt;
}

void solve(){

    int n;cin>>n;
    int arr[n];
    for (size_t i = 0; i < n; i++)
    {
        cin>>arr[i];
    }
    vector<int> v;
    cout<<count_permutation_subseq(0,v,arr,n)<<endl;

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