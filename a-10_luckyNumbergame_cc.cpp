#include <iostream>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int n, a, b;
	    cin>>n >>a >>b;
	    
	    int arr[n];
	    for (int i = 0; i < n; i++)
        {
            cin>>arr[i];
        }
        int count_a=0;
        int count_b=0;
        for (int  i = 0; i < n; i++)
        {
            if(arr[i]%a==0){
                count_a++;
                arr[i]=-1;
            }
            if(arr[i]%b==0)
                count_b++;
                arr[i]=-1;
        }
        if(count_a<=count_b){
            cout<<"ALICE"<<endl;
        }
        else{
            cout<<"BOB"<<endl;
        }
        
        
        
	}
	return 0;
}
