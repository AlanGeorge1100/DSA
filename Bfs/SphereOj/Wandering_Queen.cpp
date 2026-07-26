//Link: https://www.spoj.com/problems/QUEEN/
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

using pos = pair<int,int>;

int n,m; 

bool valid(int r ,int c){
    if(r < 0 || c < 0 || r >= n || c >= m) return false;
    return true;
}

int dist_x[]={1,-1,0,0,-1,1,-1,1};
int dist_y[]={0,0,1,-1,1,-1,-1,1};


int bfs(int sr, int sc , vector<vector<char>> &board){
    vector<vector<int>>visited(n,vector<int>(m,0));
    vector<vector<int>>dist(n,vector<int>(m,0));



    dist[sr][sc] = 0;
    queue<pos>q;
    q.push({sr,sc});
    visited[sr][sc]=255;
    

    while(!q.empty()){
        int curr_r = q.front().ff;
        int curr_c = q.front().ss;
        q.pop();
        if(board[curr_r][curr_c] == 'F') return dist[curr_r][curr_c];

        for(int i = 0 ; i < 8 ; ++i){
            int d = 1, nxt_x = 0 , nxt_y = 0;

            while(1){
                nxt_x = curr_r + dist_x[i]*d;
                nxt_y = curr_c + dist_y[i]*d;

                if(valid(nxt_x,nxt_y) && board[nxt_x][nxt_y] != 'X' && !(visited[nxt_x][nxt_y]&(1 << i))){
                    if(!visited[nxt_x][nxt_y]){
                        dist[nxt_x][nxt_y] = dist[curr_r][curr_c]+1;
                        q.push({nxt_x,nxt_y});
                    }
                    visited[nxt_x][nxt_y] |= (1 << i);
                    
                }else break;

              d++;
            }
        }

    }

    return -1;
    
}


void Solve()
{

    cin >> n >> m;
    vector<vector<char>>board(n,vector<char>(m));
    
    

    for(int i = 0 ; i < n ; ++i){
        for(int j = 0 ; j < m ; ++j){
          cin >> board[i][j];
        }
    }



    for(int i = 0 ;i < n ; ++i){
        for(int j = 0 ; j < m ; ++j){
            if(board[i][j] == 'S'){
                cout << bfs(i,j,board)<<"\n";
                return;
            }
        }
    }
    
    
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