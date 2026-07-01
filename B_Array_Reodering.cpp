#include<bits/stdc++.h>
using namespace std;
#define ll long long

void solve(){

    int n; cin>>n;
    int arr[n];
    vector<int> ve;
    vector<int> vo;
    vector<int> v;
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
        if(arr[i]&1){
            vo.push_back(arr[i]);
        }
        else{
            ve.push_back(arr[i]);
        }
    }
    sort(ve.begin(),ve.end());
    sort(vo.begin(),vo.end());
    for (int i = 0; i < ve.size(); i++)
    {
        v.push_back(ve[i]);
    }
    for (int i = 0; i < vo.size(); i++)
    {
        v.push_back(vo[i]);
    }
    int cnt=0;
    for (int i = 0; i < v.size(); i++)
    {
        for (int j = i+1; j < v.size(); j++)
        {
            if((__gcd(v[i],2*v[j])) > 1 ) cnt++;
        }
        
    }
    cout<<cnt<<endl;    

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