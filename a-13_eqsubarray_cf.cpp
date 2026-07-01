#include <iostream>
using namespace std;

 int main() {
	// your code goes here
	long long int t;
	cin>>t;
	while(t--){
	    long long int n, k;
	    cin>>n>>k;
	    long long int arr[n];
	    for(long long int i=0; i<n; i++){
	        cin>>arr[i];
	    }
	    bool flag = false;
        if(n==1 && arr[0]==k){
            flag=true;
        }
        else{
            for(long long int i=0; i<n-1; i++){
	        if(k==arr[i]){
	           flag = true;
	           break;
	        }
	       }
        }
        
	    
	    if(flag){
	        cout<<"Yes"<<endl;
	    }
	    else{
	        cout<<"No"<<endl;
	    }
	}
	return 0;
}
