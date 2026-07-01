#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int M = 1e9+7;

void solve(){

    int n; cin>>n;
    int a[n+1];
    int b[n+1];
    vector<int> v1;
    vector<int> v2;
    for (int i = 0; i < n; i++)
    {
        cin>>a[i];
    }
    for (int i = 0; i < n; i++)
    {
        cin>>b[i];   
    }
    a[n]=0;
    b[n]=0;
    int cnt1=0;
    for (int i = 0; i <= n; i++)
    {
        if(a[i]!=0){
            cnt1++;
        }
        else{
            v1.push_back(cnt1);
            cnt1=0;
        }
    }
    int cnt2=0;
    for (int i = 0; i <= n; i++)
    {
        if(b[i]!=0){
            cnt2++;
        }
        else{
            v2.push_back(cnt2);
            cnt2=0;
        }
    }
    int maxo = *max_element(v1.begin(),v1.end());
    int maxa = *max_element(v2.begin(),v2.end());

    if(maxo==maxa) cout<<"Draw"<<endl;
    else if(maxo>maxa) cout<<"Om"<<endl;
    else cout<<"Addy"<<endl;
    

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