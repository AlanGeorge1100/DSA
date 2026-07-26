//Link: https://cses.fi/problemset/task/1193/
#include <bits/stdc++.h>
using namespace std;
 
mt19937_64 RNG(chrono::steady_clock::now().time_since_epoch().count());
#define int long long
#define all(x) x.begin(),x.end()
#define pb push_back
#define ff first
#define ss second
#define u128 __int128_t
 
void SetIo(string name="");
int ceildiv(int a, int b);
 
struct custom_hash {
static uint64_t splitmix64(uint64_t x) { x += 0x9e3779b97f4a7c15;x = (x ^ (x >> 30)) * 0xbf58476d1ce4e5b9;x = (x ^ (x >> 27)) * 0x94d049bb133111eb;return x ^ (x >> 31); }
size_t operator()(uint64_t x) const { static const uint64_t FIXED_RANDOM = chrono::steady_clock::now().time_since_epoch().count(); return splitmix64(x + FIXED_RANDOM);}
size_t operator()(pair<int, int> x) const {static const uint64_t FIXED_RANDOM = chrono::steady_clock::now().time_since_epoch().count();return splitmix64(x.first + FIXED_RANDOM) ^ (splitmix64(x.second + FIXED_RANDOM) >> 1);}
};
 
 
void __print(int32_t x) {cerr << x;}
void __print(long x) {cerr << x;}
void __print(int x) {cerr << x;}
void __print(unsigned x) {cerr << x;}
void __print(unsigned long x) {cerr << x;}
void __print(unsigned int x) {cerr << x;}
void __print(float x) {cerr << x;}
void __print(double x) {cerr << x;}
void __print(long double x) {cerr << x;}
void __print(char x) {cerr << '\'' << x << '\'';}
void __print(const char *x) {cerr << '"' << x << '"';}
void __print(const string &x) {cerr << '"' << x << '"';}
void __print(bool x) {cerr << (x ? "true" : "false");}
 
 
template<typename T, typename V>
void __print(const pair<T, V> &x);
template<typename T>
void __print(const T &x) {int f = 0; cerr << '{'; for (auto &i: x) cerr << (f++ ? ", " : ""), __print(i); cerr << "}";}
template<typename T, typename V>
void __print(const pair<T, V> &x) {cerr << '{'; __print(x.first); cerr << ", "; __print(x.second); cerr << '}';}
void _print() {cerr << "]\n";}
template <typename T, typename... V>
void _print(T t, V... v) {__print(t); if (sizeof...(v)) cerr << ","; _print(v...);}
#ifdef DEBUG
#define dbg(x...) cerr << "\e[91m"<<__func__<<":"<<__LINE__<<" [" << #x << "] = ["; _print(x); cerr << "\e[39m" << endl;
#else
#define dbg(x...)
#endif
 
vector<string>grid;
vector<vector<bool>>visited;
map<pair<int,int>,pair<int,int>>parent;
bool found = false;
int n,m;
 
bool valid(int r,int c){
    if(r >= n || c >= m || r < 0 || c < 0) return false;
    return true;
}
 
vector<int>x{0,0,1,-1};
vector<int>y{1,-1,0,0};
 
void explore(int i,int j){
 
    queue<pair<int,int>>q;
    visited[i][j] = 1;
    q.push({i,j});
 
    while(!q.empty()){
        int r = q.front().ff;
        int c = q.front().ss;
        q.pop();
 
        if(grid[r][c] == 'B'){
            found = true;
            break;
        }
 
        for(int i = 0 ; i < 4 ; ++i){
            if(valid(r+x[i],c+y[i]) && !visited[r+x[i]][c+y[i]] && grid[r+x[i]][c+y[i]] != '#'){
                q.push({r+x[i],c+y[i]});
                parent[{r+x[i],c+y[i]}] = {r,c};
                visited[r+x[i]][c+y[i]] = 1;
            }
 
        }
 
 
    }
 
}
 
char which_dir(pair<int,int>from , pair<int,int>to){
 
    int i = 0;
    for(i ; i < 4 ; ++i){
        if(from.ff+x[i] == to.ff && from.ss+y[i] == to.ss) break;
    }
 
    if(i == 0) return 'R';
    if(i == 1) return 'L';
    if(i == 2) return 'D';
    return 'U';
}
 
 
 
void Solve()
{
 
     cin >> n >> m;
 
    for(int i = 0 ; i < n ; ++i){
        string s; cin >> s;
        grid.pb(s);
    }
 
    visited.resize(n,vector<bool>(m,0));
 
    int x_b,y_b;
    for(int i = 0 ; i < n ; ++i){
        for(int j = 0 ; j < m ; ++j){
 
            if(grid[i][j] == 'A'){
                parent[{i,j}] = {-1,-1};
                explore(i,j);
            }   
 
            if(grid[i][j] == 'B'){
                x_b = i; y_b = j;
            }
        }
    }
 
    if(!found){
        cout << "NO\n";
        return;
    }
   
 
    pair<int,int>p = {x_b,y_b};
    vector<pair<int,int>>ans;
 
    while(p.ff != -1){
        ans.pb(p);
        p = parent[p];
    }
 
    reverse(all(ans));
    cout << "YES\n";
    cout << ans.size()-1 << "\n";
    for(int i = 1; i < ans.size() ; ++i) cout << which_dir(ans[i-1],ans[i]);
    cout << "\n";
 
 
}
 
 
int32_t main()
{
   auto begin = std::chrono::high_resolution_clock::now();
   SetIo();
 
   int tt = 1;
   //cin >> tt;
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