// Link: https://codeforces.com/contest/24/problem/A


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

vector<vector<int>>graph;
unordered_map<pair<int,int>,int,custom_hash>cost;
unordered_map<int,vector<int>>find_vrtx;
int cost1 = 0 , cost2 = 0;

void dfs(int v){

    int prnt = 0;
    do{

        //does there exist an edge in graph so that i can go forward from v other than the prnt
        bool exists = false;
        for(int vrtx : graph[v]){
            if(vrtx != prnt){
                exists = true;
                cost1 += cost[{v,vrtx}];
                prnt = v;
                v = vrtx;
                break;
            }
        }

        // if not exists check vertices from which i have an incoming edge on to v other than prnt
        if(!exists){
            int v2 =  find_vrtx[v][0];
            if(v2 != prnt){
                cost2 += cost[{v,v2}];
            }else{
                v2 = find_vrtx[v][1];
                cost2 += cost[{v,v2}];
            }
             prnt = v;
             v = v2;

        }
        //dbg(prnt,v);

    }while(v != 1);
   
    
}

void Solve()
{

    int n; cin >> n;
    graph.resize(n+1);

    for(int i = 0 ; i < n ; ++i){
        int a,b,c; cin >> a >> b >> c;
        graph[a].pb(b);
        cost[{a,b}]= c;
        cost[{b,a}] = c;
        find_vrtx[b].pb(a);
    }


    dfs(1);
    cout << min(cost1 , cost2) << "\n";

    
    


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