//Link: https://codeforces.com/problemset/problem/2244/D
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


void __print(int32_t x) {cerr << x;}
void __print(long x) {cerr << x;}
void __print(long long x) {cerr << x;}
void __print(unsigned x) {cerr << x;}
void __print(unsigned long x) {cerr << x;}
void __print(unsigned long long x) {cerr << x;}
void __print(float x) {cerr << x;}
void __print(double x) {cerr << x;}
void __print(long double x) {cerr << x;}
void __print(char x) {cerr << '\'' << x << '\'';}
void __print(const char *x) {cerr << '\"' << x << '\"';}
void __print(const string &x) {cerr << '\"' << x << '\"';}
void __print(bool x) {cerr << (x ? "true" : "false");}
 
template<typename T, typename V>
void __print(const pair<T, V> &x);
template<typename T>
void __print(const T &x) {int f = 0; cerr << '{'; for (auto &i: x) cerr << (f++ ? ", " : ""), __print(i); cerr << "}";}
template<typename T, typename V>
void __print(const pair<T, V> &x) {cerr << '{'; __print(x.first); cerr << ", "; __print(x.second); cerr << '}';}
void _print() {cerr << "]\n";}
template <typename T, typename... V>
void _print(T t, V... v) {__print(t); if (sizeof...(v)) cerr << ", "; _print(v...);}
#ifdef DEBUG
#define dbg(x...) cerr << "\e[91m"<<__func__<<":"<<__LINE__<<" [" << #x << "] = ["; _print(x); cerr << "\e[39m" << endl;
#else
#define dbg(x...)
#endif


struct custom_hash {
static uint64_t splitmix64(uint64_t x) { x += 0x9e3779b97f4a7c15;x = (x ^ (x >> 30)) * 0xbf58476d1ce4e5b9;x = (x ^ (x >> 27)) * 0x94d049bb133111eb;return x ^ (x >> 31); }
size_t operator()(uint64_t x) const { static const uint64_t FIXED_RANDOM = chrono::steady_clock::now().time_since_epoch().count(); return splitmix64(x + FIXED_RANDOM);}
size_t operator()(pair<int, int> x) const {static const uint64_t FIXED_RANDOM = chrono::steady_clock::now().time_since_epoch().count();return splitmix64(x.first + FIXED_RANDOM) ^ (splitmix64(x.second + FIXED_RANDOM) >> 1);}
};


void Solve()
{

    int n,m; cin >> n >> m;
    vector<int>v(n),posts(m),neg(n+1,0),pos(n+1,0);

    for(int i = 0 ; i < n ; ++i) cin >> v[i];
    for(int i = 0 ; i < m ; ++i) cin >> posts[i];

    if(v[0] < 0) neg[1] = v[0];
    else pos[1] = v[0];

    for(int i = 1; i < n ; ++i){
        neg[i+1] = neg[i];
        pos[i+1] = pos[i];

        if(v[i] < 0) neg[i+1] += v[i];
        else pos[i+1] += v[i];
    }

    vector<int>flipped;
    sort(posts.rbegin(),posts.rend());
    posts.pb(0);

    int flips = 0;
    for(int i = 0 ; i < m ; ++i){

        if(flips%2 == 0){
            int have_pos = pos[posts[i]] - pos[posts[i+1]];
            int have_neg = neg[posts[i]] - neg[posts[i+1]];

            if(have_pos < have_neg*-1){
                flipped.pb(posts[i]-1);
                flips++;
            }

        }else{

            int have_pos = neg[posts[i]] - neg[posts[i+1]];
            int have_neg = pos[posts[i]] - pos[posts[i+1]];
            have_pos *= -1;
            have_neg *= -1;

            if(have_pos < have_neg*-1){
                flipped.pb(posts[i]-1);
                flips++;
            }
        }
    }

    int sum = 0,pt = 0,mul = 1;
    flips = 0;

    for(int i = n-1 ; i >= 0 ; --i){

        if(pt < flipped.size() && flipped[pt] == i){flips++; mul *= -1; pt++;}
        sum += mul*v[i];
    }

    
    cout << sum << "\n";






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