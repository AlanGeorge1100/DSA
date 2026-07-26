//Link: https://codeforces.com/contest/1360/problem/D

#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

#define all(x) x.begin(),x.end()


void SetIo(string name=""){
       ios_base::sync_with_stdio(false);
       cin.tie(NULL);

   if(name.size()){
        (void)!freopen((name+".in").c_str(),"r",stdin);
        (void)!freopen((name+".out").c_str(),"w",stdout);

   }
}

int ceildiv(int a, int b) { return (a + (b - 1)) / b; }




int main(){

    SetIo();

    int tt; cin >> tt;

    while(tt--){

        int n,k; cin >> n >> k;

        vector<int>divisors;

        for(int i=1;i*i <= n ;++i){

            if(n%i == 0){
                divisors.push_back(i);
                divisors.push_back(n/i);
            }
        }


        sort(divisors.rbegin(),divisors.rend());

        for(int i=0;i<divisors.size();++i){
            if(divisors[i] <= k){
                cout<<n/divisors[i]<<"\n";
                break;
            }
        }

    }



return 0;
}