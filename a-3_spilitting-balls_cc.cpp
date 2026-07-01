	#include <bits/stdc++.h>
	using namespace std;
	const int m = 1e9 + 7;
	const int N = 2*1e6 + 10;
	long long fact[N];

	int main() {
		
		fact[0]=fact[1]=1;
		for(int i=2; i<N; i++){
			fact[i] = ((fact[i-1])%m * i%m)%m;
		}	
		// your code goes here

		int t;
		cin>>t;
		while(t--){
			int n;
			cin>>n;
			int arr[n];
			for(int i=0; i<n; i++){
			cin>>arr[i]; 
			}
			long long int sum = 0;
			for(int i=0; i<n; i++){
				sum = (sum%m + (fact[arr[i]])%m)%m;
			}
		cout<< sum << endl;
		}
		return 0;
	}
