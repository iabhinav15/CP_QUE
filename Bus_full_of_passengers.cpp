// not accepted
#include<bits/stdc++.h>
using namespace std;

bool isPresent(vector<pair<char,int>> &v, int x, int ptr){
    auto j=v.begin();
    int b=0;
    for (auto i : v)
    {   
        if(i.second == x){
            v.erase(j);
            return true;
        }
        if(b == ptr){
            break;
        }
            j++;
            b++;
    }

    return false;
}
void solve(){

    int n, m, q;
    cin>>n>>m>>q;
    int cnt=0;
    vector<pair<char, int>> v;
    int a = q;
    while(q != 0){
        char ch; cin>>ch;
        int x; cin>>x;

        v.push_back({ch,x});
        q--;
    }

    auto k = v.begin();
    int ptr=0;
    while(a!=0){
        if(k->first == '+'){
            cnt++;
            if(cnt > m){
                cout<< "Inconsistent" <<endl;
                break;
            }
            k++;
            ptr++;
        }
        
        if(k->first == '-'){
            int x = k->second;
            v.erase(k);
            if(isPresent(v,x,ptr)){
                cnt--;
            }
            else{
                cout<<"Inconsistent"<<endl;
                break;
            }
        }
        a--;
    }
    if(a==0) cout<<"Consistent"<<endl;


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