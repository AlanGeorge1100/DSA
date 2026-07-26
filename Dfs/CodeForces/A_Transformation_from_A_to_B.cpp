// Link: https://codeforces.com/contest/727/problem/A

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

unordered_map<int,vector<int>>graph;
unordered_map<int,bool>visited;
int a,b;
vector<int>ans;

bool dfs(int v){

    if(visited[v]) return false;
    visited[v] = 1;
    ans.pb(v);

    if(v == b){
        cout << "YES\n"<<ans.size() << "\n";
        for(int i = 0 ; i < ans.size() ; ++i) cout << ans[i] << " ";
        cout << "\n";
        return true;
    }

    for(int vrtx : graph[v]){
        if(!visited[vrtx]){
            if(dfs(vrtx)) return true;
        }
    }
    
   ans.pop_back();
   return false;

}

void Solve()
{

    cin >> a >> b;
    queue<int>q;
    q.push(a);

    while(!q.empty()){
        int vrtx = q.front();
        q.pop();
        if(vrtx*2 <= b){
            graph[vrtx].pb(vrtx*2);
            q.push(vrtx*2);
        }

         if(vrtx*10 + 1 <= b){
            graph[vrtx].pb(vrtx*10 + 1);
            q.push(vrtx*10 + 1);
        }
    }

    if(!dfs(a)) cout << "NO\n";

}


int32_t main()
{
   auto begin = std::chrono::high_resolution_clock::now();
   SetIo();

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