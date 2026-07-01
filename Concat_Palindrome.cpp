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
        int n,m;cin>>n>>m;

        string s1,s2;cin>>s1>>s2;

        vector<int>v1(26, 0), v2(26, 0), v3(26, 0);
        for(int i=0; i<n; i++) v1[s1[i]-'a']++;
        for(int i=0; i<m; i++) v2[s2[i]-'a']++; 

         for(int i=0; i<26; i++){
            v3[i] = abs(v2[i]-v1[i]);
         }
         for(int i=0; i<26; i++) cout<<v3[i]<<" ";
         int f = 0;
         if((n+m)&1){
            int f1=0;
            for(int i=0; i<26; i++){
                  if((v3[i]&1) && !f1) f1=1;
                  if((v3[i]&1) && f1){
                    f=1;
                    break;
                  }
            }

         }
         else{
            for(int i=0; i<26; i++){
                if((v3[i]&1)){
                    f = 1;
                    break;
                }
            }
         }
         if(f) cout<<"NO"<<endl;
         else cout<<"YES"<<endl;
    }
    

    return 0;
}