#include<bits/stdc++.h>
using namespace std;

void solve(){

    long long int x,y; cin>>x>>y;
    long long int cnt=0;
    if(x==y){
        cout<<x<<endl;
    }
    else if(x==0 || y==0){
            cout<<-1<<endl;
        }
    else{
        if(max(x,y)%min(x,y)==0){
                long long int a = max(x,y)/min(x,y);

                if(!(a&(a-1))){
                    cout<<log2(a)+max(x,y)<<endl;
                }
            }
        else{
            long long int rem = max(x,y)%min(x,y);
            long long int num = max(x,y) - rem;
            int cnt=0;
            bool flag=false;
            // while(num>min(x,y)){
                    long long int a = num/min(x,y);
                
                    if(!(a&(a-1))){
                        cout<<log2(a)+ num + min(x,y)*cnt + rem<<endl;
                        flag=true;
                    }
                    else{
                        num=num-min(x,y);
                        cnt++;
                    }
            
                // }
                if(flag==false){
                    cout<<-1<<endl;
                }
            }
            
    }
}



int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    long long int t;
    cin>>t;
    while(t--)
    {
        
        solve();

    }
    

    return 0;
}