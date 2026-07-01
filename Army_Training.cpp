    #include<bits/stdc++.h>
    using namespace std;

    void solve(){

        int n; 
        cin>>n; 
        int arr[n];
        int sum1 =0, sum2=0;
        for (size_t i = 0; i < n; i++)
        {
            cin>>arr[i];
            if(arr[i]>=500){
                sum1 = sum1 + arr[i];//attack
            }
            else{
                sum2 = sum2 + (1000-arr[i]);//defence
            }
        }

        if(sum2==0){
            int mini = *min_element(arr,arr+n);
            cout<<(1000-mini)*1LL*(sum1-mini)<<endl;
        }
        else if(sum1==0){
            int maxi = *max_element(arr,arr+n);
            cout<<maxi*1LL*(sum2-(1000-maxi))<<endl;         
        }
        else cout<<sum1*1LL*sum2<<endl;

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