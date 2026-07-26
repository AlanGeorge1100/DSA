//Link : https://usaco.org/index.php?page=viewproblem2&cpid=944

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

vector<bool>visited;
vector<vector<int>>graph;
 vector<pair<int,int>>pos;

void dfs(int v,int &mnx,int &mxx,int &mny,int &mxy){
    visited[v] = 1;
    mnx = min(mnx,pos[v].ff);
    mxx = max(mxx , pos[v].ff);
    mny = min(mny , pos[v].ss);
    mxy = max(mxy , pos[v].ss);

    for(int vrtx : graph[v]){
        if(!visited[vrtx]){
            dfs(vrtx,mnx,mxx,mny,mxy);
        }
    }

}



void Solve()
{

    int n,m; cin >> n >> m;
   
    visited.resize(n+1,0);
    pos.resize(n+1);
    graph.resize(n+1);

    for(int i = 1; i <= n ; ++i)cin >> pos[i].ff >> pos[i].ss;

    for(int i = 0 ; i < m ; ++i){
        int a,b; cin >> a >> b;
        graph[a].pb(b);
        graph[b].pb(a);
    }

    int ans = INT_MAX;
    for(int i = 1; i <= n ; ++i){
        if(!visited[i]){
        int mnx = INT_MAX,mxx = INT_MIN , mny = INT_MAX, mxy = INT_MIN;
         dfs(i,mnx,mxx,mny,mxy);
         ans = min(ans , 2*((mxx-mnx) + (mxy-mny)));

        }
    }
    cout << ans << "\n";





    


}


int32_t main()
{
   auto begin = std::chrono::high_resolution_clock::now();
   SetIo("fenceplan");

   int tt = 1;
  // cin >> tt;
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