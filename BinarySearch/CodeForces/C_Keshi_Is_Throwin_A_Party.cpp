//Link: https://codeforces.com/problemset/problem/1610/C
#include <bits/stdc++.h>
using namespace std;


mt19937_64 RNG(chrono::steady_clock::now().time_since_epoch().count());
#define int long long
#define all(x) x.begin(),x.end()
#define pb push_back
#define ff first
#define ss second

void SetIo(string name="");
int ceildiv(int a, int b);

struct custom_hash {
static uint64_t splitmix64(uint64_t x) { x += 0x9e3779b97f4a7c15;x = (x ^ (x >> 30)) * 0xbf58476d1ce4e5b9;x = (x ^ (x >> 27)) * 0x94d049bb133111eb;return x ^ (x >> 31); }
size_t operator()(uint64_t x) const { static const uint64_t FIXED_RANDOM = chrono::steady_clock::now().time_since_epoch().count(); return splitmix64(x + FIXED_RANDOM);}
size_t operator()(pair<int, int> x) const {static const uint64_t FIXED_RANDOM = chrono::steady_clock::now().time_since_epoch().count();return splitmix64(x.first + FIXED_RANDOM) ^ (splitmix64(x.second + FIXED_RANDOM) >> 1);}
};

vector<pair<int,int>>v;

bool good(int k){


   int n = v.size();

   int r = k-1,l = 0;
   int invited = 0;

   for(int i = 0 ; i < n ; ++i){

      if(v[i].ff >= r && v[i].ss >= l){
         invited++;
         r--;
         l++;
      }

   }

   return invited >= k;



}

void Solve()
{

   int n; cin >> n;
   v.resize(n);

   for(int i = 0 ; i < n ;++i) cin >> v[i].ff >> v[i].ss;

   int l = 1 , r = n+1;

   while(l+1 < r){
        
      int mdpt = (l+r)/2;

      if(good(mdpt))
         l = mdpt;
      else
       r= mdpt;
   }

   cout << l << "\n";
    


}


int32_t main()
{
   auto begin = std::chrono::high_resolution_clock::now();
   SetIo();

   int tt = 1;
   cin >> tt;
   for(int i = 1; i <= tt; i++)
   {

     Solve();
   }

   auto end = std::chrono::high_resolution_clock::now();
   auto elapsed = std::chrono::duration_cast<std::chrono::nanoseconds>(end - begin);
   //cerr << "Time measured: " << elapsed.count() * 1e-9 << " seconds."<<"\n";


   return 0;
}



void SetIo(string name)
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    if(name.size())
    {
       (void)!freopen((name+".in").c_str(),"r",stdin);
       (void)!freopen((name+".out").c_str(),"w",stdout);
    }
}


int ceildiv(int a, int b) { return (a + (b - 1)) / b; }