//accepted
#include<bits/stdc++.h>
using namespace std;

void solve(){

    int n,m; cin>>n>>m;
    int f[n], c[m];
    for (size_t i = 0; i < n; i++)
    {
        cin>>f[i];
    }
    for (size_t i = 0; i < m; i++)
    {
        cin>>c[i];
    }

    int i=0,j=0,cnt=0;
    while(i<n && j<m){
        if(f[i] == c[j]){
            i++;
            j++;
        }
        else if(f[i] > c[j]){
            if(!(cnt&1)){
                cnt++;
                j++;
            }
            else{
                j++;
            }

        }
        else{
            if(!(cnt&1)){
                i++;
            }
            else{
                cnt++;
                i++;
            }
        }
    }
    if((!(cnt&1) && i<n) || (cnt&1 && j<m))
        cout<<cnt<<endl;
    else if((!(cnt&1) && j<m) || (cnt&1 && i<n)) cout<<cnt+1<<endl;
    else cout<<cnt<<endl;
        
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