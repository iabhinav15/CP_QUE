//not accpeted
#include<bits/stdc++.h>
using namespace std;

void solve(){

    int n; cin>>n;
    string s; cin>>s;
    int cnt=1;
    s.push_back('*');
    if(n==1){
        cout<<"YES"<<endl;
    }
    else{
        for (size_t i = 0; i < n; i++)
        {
            if(s[i]==s[i+1]){
                cnt++;
            }
            if(s[i]!=s[i+1]){
                if(cnt&1 && cnt==n){
                    cout<<"YES"<<endl;
                    break;
                }
                else if(cnt&1){
                    cout<<"1NO"<<endl;
                    break;
                }
                else{
                    if(i==(n-2)){
                        cout<<"YES"<<endl;
                        break;
                    }
                    else if(i==(n-1)){
                        cout<<"YES"<<endl;
                        break;
                    }
                    else{
                        if(s.substr(0,i+2) == s.substr(i+2,i+2)){
                            i=2*(i+2);
                            cnt=1;
                            if(i==n-1 || i==n){
                                cout<<"YES"<<endl;
                                break;
                            }
                            else if(i>n){
                                cout<<"2NO"<<endl;
                                break;
                            }
                            continue;
                        }
                        else{
                                cout<<"3NO"<<endl;
                                break;
                        }
                    }
                }
            }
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