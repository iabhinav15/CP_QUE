#include<bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin>>t;
    while(t--)
    {
        int x,a,b,c;
        cin>>x>>a>>b>>c;

        // cout<<a<<b<<c<<endl;
        if(x==1){
            if(a!=0){
                if(a==2 && b!=0){
                        cout<<"YES"<<endl;
                }
                
                else if(a==3 && c!=0){
                    cout<<"YES"<<endl;
                }
                else{
                    cout<<"NO"<<endl;
                }
            }
            else{
                cout<<"NO"<<endl;
            }
        }
        if(x==2){
        
            if(b!=0){
                if(b==1 && a!=0){
                        cout<<"YES"<<endl;
                }
                
                else if(b==3 && c!=0){
                    cout<<"YES"<<endl;
                }
                else{
                    cout<<"NO"<<endl;
                }
            }
            else{
                cout<<"NO"<<endl;
            }
        }
        if(x==3){
            if(c!=0){
                if(c==1 && a!=0){
                        cout<<"YES"<<endl;
                }
                
                else if(c==2 && b!=0){
                    cout<<"YES"<<endl;
                }
                else{
                    cout<<"NO"<<endl;
                }
            }
            else{
                cout<<"NO"<<endl;
            }
        }


        
    }
    

    return 0;
}