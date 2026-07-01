#include<bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int arr[2*n];
        for (int i = 0; i < 2*n; i++)
        {
            cin>>arr[i];
        }
         map<int, int> mp;
	        for(int i=0; i<2*n; i++){
	            mp[arr[i]]++;
	        }
        bool flag = true;
	        for(auto x:mp){
	            if(x.second>2){
                    flag=false;
                    break;
	            }
                
	        }
            if(flag){
                cout<<"YES"<<endl;
            }
            else{
                cout<<"NO"<<endl;
            }
        
    }

    return 0;
}