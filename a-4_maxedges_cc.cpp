#include <iostream>
using namespace std;

int main() {
	// your code goes here
	long long int t;
	cin>>t;
	while(t--){
	    long long int n, k, l;
	    cin>> n >> k >> l;
         long long int max_edges;
	    if((k+l) <= n){
	    max_edges = (k * l) + ((k + l) * (n-(k+l))) + ((n-(k+l))*((n-(k+l))-1))/2;
        cout << max_edges << endl;
	    }
	    else{
	        long long int diff = (k+l)-n;
            long long int new_k = k - diff;
            long long int new_l = l - diff;

	         max_edges = (new_k * new_l);

             cout << max_edges <<endl;
	        
	    }
	}
	return 0;
}
