#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int n;
	    cin>>n;
	    string str;
	    cin>>str;
	    
	        map<char, int> mp;
	        for(int i=0; i<n; i++){
	            mp[str[i]]++;
	        }
            bool flag = true;
	        for(auto x:mp){
	            if(x.second%2!=0){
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
