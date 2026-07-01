#include<bits/stdc++.h>
using namespace std;

void solve(){

    int n,m;
    cin>>n>>m;
    string str;
    cin>>str;
    long long int sum = 0;
    for (size_t i = 0; i < n; i++)
    {
        if(str[i]=='1'){
            sum=sum+1;
        }
    }
    string s="";
    for (size_t i = 0; i < m; i++)
    {
        s.append(str);
    }
    
    long long int total_sum = m*1LL*sum;
    if(total_sum & 1){
        cout<<0<<endl;
    }
    else{

        long long int half_sum = total_sum/2;
        long long int cond1 = n*((m/2)-1);
        long long int cond2 = n*((m/2)+1);
        long long int x = sum*1LL*(cond1/n);
        long long int cnt = 0;
        
        for (size_t i = cond1; i < cond2; i++)
        {   
            if(s[i]=='1') x = x+1;
            if(x==half_sum){
                cnt++;
            }
            if(x>half_sum) break;
        }
        cout<<cnt<<endl;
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