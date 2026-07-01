#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int M = 1e9+7;

void solve(){

    int q; cin>>q;
    vector<int> v;
    string s="";
    int maxi = -1;
    int mini = INT_MAX;
    int first=-1;
            bool flag=true;
    while (q--)
    {
        int x; cin>>x;
        if(maxi==-1){
            v.push_back(x);
            maxi = max(maxi,x);
            mini = min(mini,x);
            first = x;
            s.push_back('1');
        }
        else{
            if(x>=maxi || (x>=mini && x<=first)){
                v.push_back(x);
                s.push_back('1');
                maxi = max(maxi,x);
                mini = min(mini,x);
            }
            else if(x>first && x<maxi ) {
                s.push_back('0');
            }
            else if(x<mini && flag){
                v.push_back(x);
                s.push_back('1');
                maxi = max(maxi,x);
                mini = min(mini,x);
                flag=false;
            }
            else{
                s.push_back('0');
            }
        }
    }
        cout<<s<<endl;
    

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