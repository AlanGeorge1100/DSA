//Link: https://codeforces.com/problemset/problem/1612/C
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


void Solve()
{
  
   int k,x; cin >> k >> x;

   if(k == 1){
      cout << 1 << "\n";
      return;
   }

   if(x >= (k*(k+1)/2) + ((k-1)*k)/2){
      cout << 2*k-1 << "\n";
      return;
   }

   int l = 0 , r = 2*k - 1;

   while(l+1 < r){
      int mdpt = (l+r)/2;

      int val = 0;
      if(mdpt <= k)
        val = mdpt*(mdpt+1)/2;
      else{
         int v = 2*k - (mdpt+1);
        val = (k*(k+1)/2) + ((k-1)*k/2 - (v*(v+1)/2));
      }

      if(val <= x)
        l = mdpt;
      else
       r = mdpt;
   }

      int val = 0;
      if(l <= k)
        val = l*(l+1)/2;
      else{
         int v = 2*k - (l+1);
        val = (k*(k+1)/2) + ((k-1)*k/2 - (v*(v+1)/2));
      }

      if(val < x)
        l++;

      cout << l << "\n";




}

int32_t main()
{
    auto begin = std::chrono::high_resolution_clock::now();
    SetIo();

    int tt = 1;
    cin >> tt; //tab!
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
   