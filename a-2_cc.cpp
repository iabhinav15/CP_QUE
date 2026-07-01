#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int n;
	    cin>>n;
	    long long int sum = 0;
	    for(int i=0; i<n; i++){
	        int temp;
            cin>>temp;
            sum += temp;
	    }

	    long long int x = (sum*(sum-1))%998244353;

        cout<<x<<endl;
	}
	return 0;
}