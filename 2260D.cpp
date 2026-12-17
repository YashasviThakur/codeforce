#include <bits/stdc++.h>
#include <bits/chrono.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
#include <ext/rope>
#include <random>
#include<climits>
 
using namespace std;
using namespace __gnu_pbds;
using namespace __gnu_cxx;
template<class T>
using ordered_set=tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;
// (a,b)==(b,a) are same in thi
template<class T>
using ordered_multiset=tree<T, null_type, less_equal<T>, rb_tree_tag, tree_order_statistics_node_update>;
typedef long long ll;
 
#define int long long 
#define double long double
#define vi vector<int>
#define vb vector<bool>
#define vvi vector<vi>
#define vvp vector<vector<pll> >
#define pll pair<int, int>
#define vp vector<pll>
#define mll map<int,int>
#define ff first
#define ss second
#define endl '\n'
#define vin(a)  for (int i = 0; i < (a).size(); i++) cin >> a[i];
#define vout(a) for (int i = 0; i < a.size(); i++) cout << a[i] << ' ';  cout << endl;
#define vpin(a)  for (int i = 0; i < (a).size(); i++) cin >> a[i].first; for (int i = 0; i < (a).size(); i++)cin >> a[i].second;
#define vpin2(a)  for (int i = 0; i < (a).size(); i++) cin >> a[i].first >> a[i].second;
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).begin(), (x).end(), greater<int>()
#define rn(x) { cout << x << endl; return; } 
#define f(a, b, i) for (int i = a; i < b; i++)
#define wf(a, b, i) for (int i = a; i <= b; i++)
#define rf(a, b, i) for (int i = a; i >= b; i--)
#define line cout << endl;
#define sumV(a) accumulate(all(a), 0LL)
#define minV(a) min_element(all(a))
#define maxV(a) max_element(all(a))
#define sumlr(l,r) (((l)+(r))*((r)-(l)+1))/2
#define uniq(v) erase(unique(all(v)),v.end())
#define gr(x) greater<x>
#define nC2(x) ((x)*((x)-1)/2)
 
#ifndef ONLINE_JUDGE
#include "debug.hpp"
#else
#define debug(...)
#define debug_tree(...)
#define debug_table(...)
#define debug_side_by_side(...)
#define debug_val_tree(...)
#define REC_SART(...)
#define REC_END(...)
#define debug_seg(...)
#endif
 
static mt19937_64 rng((uint64_t)chrono::steady_clock::now().time_since_epoch().count());
 
#define INT_MAX LLONG_MAX
#define INT_MIN LLONG_MIN
const int NEG_INF=-1e18;
const int MOD = 998244353;
const int MOD2 = 676767677;
const int INF = 1e18;
const int M = 1e9 + 7;
const double Eps = 1e-9;
const double PI = acos((double)-1.0);
const int G = 3;
const int N = 2e5 + 10;
 
int gcd(int a, int b){if(b == 0) return a; return gcd(b, a%b);}
int lcm(int a, int b){return a*b/gcd(a,b);}
int mod(int x,int m){ return ((x % m + m) % m); }
int addMod(int a, int b, int m){ return mod(mod(a, m) + mod(b, m), m); }
int mulMod(int a, int b, int m){ return mod(mod(a, m) * mod(b, m), m); }
int fastExpo(int x,int y,int m=-1){int res=1;if(m!=-1) x%=m;while(y>0){if(y&1){if(m==-1) res*=x;else res = (res*x)%m;}if(m==-1) x*=x;else x = (x*x)%m;y>>=1;}return res;}
int subMod(int a, int b, int m){ return mod(mod(a, m) - mod(b, m), m); }
int divMod(int a, int b, int m){ return mod(mulMod(a, fastExpo(b, m - 2, m), m), m); }
int invMod(int a,int m) { return fastExpo(a, m - 2, m); }
 
vi sieve(int n) {vb p(n + 1, true); p[0] = p[1] = false;for (int i = 2; i * i <= n; i++) if (p[i]) for (int j = i * i; j <= n; j += i) p[j] = false;vi primes; for (int i = 2; i <= n; i++) if (p[i]) primes.push_back(i); return primes;}
vi computeSPF(int n) {vi spf(n);for (int i = 1; i < n; i++) spf[i] = i;for (int i = 2; i * i < n; i++)if (spf[i] == i)for (int j = i * i; j < n; j += i)if (spf[j] == j) spf[j] = i; return spf;}
vi factors(int n){ vi fac; for (int i = 1; i * i <= n; i++){    if (n % i == 0){ fac.push_back(i); if (i * i != n)fac.push_back(n / i);  } } return fac;     }
vp primeFactors(int n){ vp v; int sqrt_n = sqrt(n); for (int j = 2; j <= sqrt_n; j++){ int cnt = 0; while(n%j == 0) n /= j, cnt++; if(cnt)v.push_back({j,cnt}); } if(n!=1) v.push_back({n,1}); return v;}
vp factorizeUsingSpf(int n,vi &spf) {vector<pair<int,int>> factors;while (n > 1) {int p = spf[n], cnt = 0;while (n % p == 0) { n /= p;cnt++;}factors.push_back({p, cnt});}return factors;}
int phiUsingSpf(int n,vi spf) {auto factors=factorizeUsingSpf(n,spf);int result = n;for (auto &f : factors) {int p = f.first;result -= result / p;}return result;}
vi mobiusFromSPF(vi &spf){int n=spf.size()-1;vi mu(n+1);mu[1]=1; for(int i=2;i<=n;i++){int p=spf[i];int x=i/p;if(x%p==0){mu[i]=0;}else{mu[i]=-mu[x];}}return mu;}
vi computeTotient(int N) {vi phi(N + 1);for (int i = 0; i <= N; i++) phi[i] = i;for (int i = 2; i <= N; i++) {if (phi[i] == i) {for (int j = i; j <= N; j += i) {phi[j] -= phi[j] / i;}}}return phi;}
int coPrimePairs(vi &cnt,vi& mob){int ans=0;f(1,1000006,i){if(mob[i]==0)continue;int d=0;for(int j=i;j<=1000000;j+=i){d+=cnt[j];}ans+=mob[i]*d*(d-1)/2;}return ans;}
bool millerTest(int a,int s,int d,int n){ int x=fastExpo(a,d,n); if(x==1 || x==n-1) return true; for(int i=1;i<s;i++){ x=mulMod(x,x,n); if(x==n-1) return true; } return false; }
bool isPrime(int n){ if(n<2) return false; for(int p:{2,3,5,7,11,13,17,19,23,29,31,37}){ if(n==p) return true; if(n%p==0 && n!=p) return false; } int d=n-1,s=0; while((d&1)==0){ d>>=1; s++; } for(int a:{2,325,9375,28178,450775,9780504,1795265022}){ if(a%n==0) continue; if(!millerTest(a,s,d,n)) return false; } return true; }
 
vi fact(int n, int m){vi fact(n+1,1);for(int i=2;i<=n;i++) fact[i]=mulMod(fact[i-1],i,m);return fact;}
vi invFact(int n, int m){vi f=fact(n,m);vi inv(n+1);inv[n]=fastExpo(f[n],m-2,m);for(int i=n-1;i>=0;i--) inv[i]=mulMod(inv[i+1],i+1,m);return inv;}
int nCr(int n, int r, vi &fact, vi &invFact, int m){if (n<r||r<0) return 0;if (n==r||r==0) return 1;return mulMod(fact[n], mulMod(invFact[r], invFact[n-r], m), m);}
 
pll intersection(pll a, pll b) {int s = max(a.ff, b.ff);int e = min(a.ss, b.ss);if (s <= e) return {s, e};return {-1, -1};}
pll uni(pll a, pll b) {if (max(a.ff, b.ff) <= min(a.ss, b.ss))return {min(a.ff, b.ff), max(a.ss, b.ss)};return {-1, -1};}
vvi merge(vvi& a) {if (a.empty()) return {}; sort(all(a));vvi ans;ans.push_back(a[0]);f(1,a.size(),i)if (ans.back()[1]>=a[i][0]) ans.back()[1] = max(ans.back()[1], a[i][1]);else ans.push_back(a[i]);return ans;}
vvi intersection(vvi& a) {if (a.empty()) return a;vvi ans;int s=a[0][0],e=a[0][1];f(0,a.size(),i){s=max(s,a[i][0]);e=min(e,a[i][1]);if(s>e)return ans;}vi temp(2);temp[0]=s;temp[1]=e;ans.push_back(temp);return ans;}
 
template<typename Container>map<typename Container::value_type,int> freq(const Container& c){map<typename Container::value_type,int> mpp;for(const auto& x:c) mpp[x]++;return mpp;}
template<typename T> map<T,int> index(const vector<T>& v){map<T,int> idx;for(int i=0;i<(int)v.size();i++) idx[v[i]]=i;return idx;}
vi prefix(const vi &arr){vi b(arr.size()+1, 0);f(1, arr.size()+1, i) b[i] = b[i-1] + arr[i-1];return b;}
vi prefixXor(const vi &arr) {vi b(arr.size()+1, 0);f(1, arr.size()+1, i) b[i] = b[i-1] ^ arr[i-1];return b;}
vi suffix(const vi &arr){ vi b(arr.size()+1, 0);rf(arr.size()-1,0,i) b[i] = b[i+1] + arr[i];return b;}
 
void szSubTree(int u,int p,vi &siz,const vvi &adj) {siz[u] = 1;for(int v:adj[u]){if (v==p) continue;szSubTree(v, u, siz, adj);siz[u] += siz[v];}}
void depth(int u,int p,int d,vi &dep,const vvi &adj) {dep[u]=d;for(int v:adj[u]){if (v==p)continue;depth(v, u, d+1, dep, adj);}}
vi degree(const vvi &adj) {vi deg(adj.size(), 0);f(0, adj.size(), i) deg[i] = adj[i].size(); return deg;}
vvi adjList(int n,int m){vvi adj(n);f(0,m,i){int u,v;cin>>u>>v;u--,v--;adj[u].push_back(v);adj[v].push_back(u);}return adj;}
vvi adjListd(int n,int m){vvi adj(n);f(0,m,i){int u,v;cin>>u>>v;u--,v--;adj[u].push_back(v);}return adj;}
vvp adjListpd(int n,int m){vvp adj(n);f(0,m,i){int u,v,w;cin>>u>>v>>w;u--,v--;adj[u].push_back({v,w});}return adj;}
vvp adjListpu(int n,int m){vvp adj(n);f(0,m,i){int u,v,w;cin>>u>>v>>w;u--,v--;adj[u].push_back({v,w});adj[v].push_back({u,w});}return adj;}
 
vi dijkstra(int n,vvp&adj,int src){vi dist(n,INF);priority_queue<pll,vp,gr(pll)>pq;dist[src]=0;pq.push({0,src});while(!pq.empty()){auto[d,curr]=pq.top();pq.pop();if(d>dist[curr])continue;for(auto x:adj[curr]){int v=x.ff,w=x.ss;if(dist[v]>dist[curr]+w){dist[v]=dist[curr]+w;pq.push({dist[v],v});}}}return dist;}
vvi floydwarshell(int n, vvp &adj) {vvi d(n, vi(n, INF));f(0, n, i) d[i][i] = 0;f(0, n, u) for(auto e:adj[u]) d[u][e.ff] = min(d[u][e.ff], e.ss);f(0, n, k)f(0, n, i)if (d[i][k] < INF)f(0, n, j)if (d[k][j] < INF)d[i][j] = min(d[i][j], d[i][k] + d[k][j]);return d;}
vi bellmanFord(int n, vvp &adj, int src) {vi dist(n, INF); dist[src] = 0;f(0, n-1, i) f(0, n, u) for(auto e:adj[u]) {int v = e.ff, w = e.ss;if (dist[u] != INF && dist[v] > dist[u] + w)dist[v] = dist[u] + w;}f(0, n, u) for(auto e:adj[u]) {int v = e.ff, w = e.ss;if (dist[u] != INF && dist[v] > dist[u] + w)return vi();}return dist;}
bool hasCycleUndirected(int n, const vvi &adj) {vb visited(n, false);function<bool(int, int)> dfs = [&](int u, int parent) {visited[u] = true;for (int v : adj[u]) {if (!visited[v]) {if (dfs(v, u)) return true;} else if (v != parent) {return true;}}return false;};for (int i = 0; i < n; i++) if (!visited[i] && dfs(i, -1)) return true;return false;}
bool hasCycleDirected(int n, const vvi &adj) {vb visited(n, false), recStack(n, false);function<bool(int)> dfs = [&](int u) {visited[u] = true;recStack[u] = true;for (int v : adj[u]) {if (!visited[v]) {if (dfs(v)) return true;} else if (recStack[v]) {return true;}}recStack[u] = false;return false;};for (int i = 0; i < n; i++) if (!visited[i] && dfs(i)) return true;return false;}
bool isBipartite(int n, const vvi &adj) {vi color(n, -1);function<bool(int, int)> bfs = [&](int start, int c) {queue<int> q;q.push(start);color[start] = c;while (!q.empty()) {int u = q.front();q.pop();for (int v : adj[u]) {if (color[v] == -1) {color[v] = 1 - color[u];q.push(v);} else if (color[v] == color[u]) {return false;}}}return true;};for (int i = 0; i < n; i++) if (color[i] == -1 && !bfs(i, 0)) return false;return true;}
 
int stringHash(string const& s,int p,int m) { int hash_value = 0; int p_pow = 1; for (char c : s) { hash_value = (hash_value + (c - 'a' + 1) * p_pow) % m;p_pow = (p_pow * p) % m;}return hash_value;}
// proper prefix and suffix
vi prefix_function(string s) {int n = (int)s.length();vi pi(n, 0);f(1,n,i){int j = pi[i-1];while (j > 0 && s[i] != s[j])j = pi[j-1];if (s[i] == s[j])j++; pi[i] = j;}return pi;}
vi z_function(const string &s) {int n = (int)s.size(); vi z(n); int l = 0, r = 0;for (int i = 1; i < n; i++) { if (i <= r) z[i] = min(r - i + 1, z[i - l]); while (i + z[i] < n && s[z[i]] == s[i + z[i]]) z[i]++; if (i + z[i] - 1 > r) {l = i; r = i + z[i] - 1; }} return z;}
int getRandom(int l, int r) {static random_device rd;static mt19937 gen(rd());uniform_int_distribution<int> dist(l, r);return dist(gen);}
vi generateZobrist(int n) {vi z(n);f(0,n,i){z[i] = getRandom(1LL, (1LL << 62));}return z;}
 
vi nextGreaterElement(vi &arr){int n=arr.size(); vi nge(n,n);stack<int> st;rf(n-1,0,i){while(!st.empty() && arr[st.top()]<arr[i]) st.pop();if(!st.empty()) nge[i]=st.top();st.push(i);} return nge;}
vi nextSmallerElement(vi &arr){int n=arr.size(); vi nse(n,n);stack<int> st;rf(n-1,0,i){while(!st.empty() && arr[st.top()]>arr[i])st.pop();if(!st.empty()) nse[i]=st.top(); st.push(i);}return nse;}
vi prevGreaterElement(vi &arr){int n=arr.size();vi pge(n,-1);stack<int> st;f(0,n,i){while(!st.empty() && arr[st.top()]<arr[i])st.pop();if(!st.empty()) pge[i]=st.top();st.push(i);}return pge;}
vi prevSmallerElement(vi &arr){int n=arr.size();vi pse(n,-1);stack<int> st;f(0,n,i){while(!st.empty() && arr[st.top()]>arr[i])st.pop();if(!st.empty()) pse[i]=st.top();st.push(i);}return pse;}
 
void ntt(vi & a, bool invert) {int n = (int)a.size();for (int i = 1, j = 0; i < n; ++i) {int bit = n >> 1;for (; j & bit; bit >>= 1) j ^= bit; j ^= bit; if (i < j) swap(a[i], a[j]);} for (int len = 2; len <= n; len <<= 1) {int wlen = fastExpo(G, (MOD - 1) / len, MOD);if (invert) wlen = invMod(wlen, MOD);for (int i = 0; i < n; i += len) {int w = 1;for (int j = 0; j < len / 2; ++j) {int u = a[i + j];int v = (int)(1LL * a[i + j + len / 2] * w % MOD);a[i + j] = (u + v >= MOD) ? u + v - MOD : u + v;a[i + j + len / 2] = (u - v < 0) ? u - v + MOD : u - v;w = (int)(1LL * w * wlen % MOD); }}}if (invert) {int inv_n = invMod(n, MOD);for (int &x : a) x = (int)(1LL * x * inv_n % MOD);}}
vi convolution(const vi &A, const vi &B) {if (A.empty() || B.empty()) return {};int s = (int)A.size() + (int)B.size() - 1;int n = 1;while (n < s) n <<= 1;vi fa(A.begin(), A.end()), fb(B.begin(), B.end());fa.resize(n); fb.resize(n);ntt(fa, false);ntt(fb, false);for (int i = 0; i < n; ++i) fa[i] = mulMod(fa[i], fb[i],MOD);ntt(fa, true);fa.resize(s);return fa;}
 
template<typename Check, typename...Args> int bs_min(int l, int r, Check&& check, Args&&... args){int ans = (int)-1;while(l <= r){int mid = l + (r - l) / 2;if( forward<Check>(check)(mid, forward<Args>(args)...) ){ans = mid;r = mid - 1;} else l = mid + 1;}return ans;}
template<typename Check, typename...Args> int bs_max(int l, int r, Check&& check, Args&&... args){int ans = (int)-1;while(l <= r){int mid = l + (r - l) / 2;if( forward<Check>(check)(mid, forward<Args>(args)...) ){ans = mid;l = mid + 1;} else r = mid - 1;}return ans;}
template<typename Check, typename...Args> double bs_double(double l, double r, Check&& check, Args&&... args, int iterations = 100){for(int i = 0; i < iterations; ++i){double mid = (l + r) / 2.0;if( forward<Check>(check)(mid, forward<Args>(args)...) ) r = mid;else l = mid;}return (l + r) / 2.0;}
template<typename Fn, typename...Args>static int ts_max(int l, int r, Fn&& fn, Args&&... args){ while(r - l > 2){int m1 = l + (r - l) / 3;int m2 = r - (r - l) / 3;if( forward<Fn>(fn)(m1, forward<Args>(args)...) < forward<Fn>(fn)(m2, forward<Args>(args)...) ) l = m1;else r = m2;}int best = l;for(int i = l; i <= r; ++i) if( forward<Fn>(fn)(i, forward<Args>(args)...) > forward<Fn>(fn)(best, forward<Args>(args)...) ) best = i;return best;}
template<typename Fn, typename...Args>static int ts_min(int l, int r, Fn&& fn, Args&&... args){while(r - l > 2){int m1 = l + (r - l) / 3;int m2 = r - (r - l) / 3;if( forward<Fn>(fn)(m1, forward<Args>(args)...) > forward<Fn>(fn)(m2, forward<Args>(args)...) ) l = m1;else r = m2;}int best = l;for(int i = l; i <= r; ++i) if( forward<Fn>(fn)(i, forward<Args>(args)...) < forward<Fn>(fn)(best, forward<Args>(args)...) ) best = i;return best;}
 
int msb_diff(int a, int b=0) { return 64 - __builtin_clzll(a ^ b); }
int lsb_diff(int a, int b=0) { return __builtin_ffsll(a ^ b);}
bool getBit(int x, int k) {return (x >> k) & 1;}
int setBit(int x, int k) {return x | (1LL << k);}
int clearBit(int x, int k) {return x & ~(1LL << k);}
int toggleBit(int x, int k) {return x ^ (1LL << k);}
bool isPowerOfTwo(int x) {return x && !(x & (x - 1));}
int noOfSetBit(int x) {return __builtin_popcountll(x);}
int maxPow2(int n){n |= n >> 1; n |= n >> 2; n |= n >> 4; n |= n >> 8; n |= n >> 16; return (n + 1);}
vi getSetBits(int n) {vi v;int i = 0;while(n>0){if(n&1){v.push_back(i);}n >>= 1;i++;}return v;}
string numToBinary(int n) {if (n == 0) return "0";string binary = "";while (n > 0) {binary = char((n % 2) + '0') + binary;n /= 2;}return binary;}
void precalc(){
 
}
void resolve(int tc) {
   
}
 
 
 
void resolve2(int tc) {
    int n;
    string s;
    cin >> n >> s;
    bool possible = true;
    if (s[0] == '0') possible = false;
    f(1, n, i) {
        if (s[i] == '0' && s[i - 1] == '0') {
            possible = false;
        }
    }
    if (!possible) {
        rn(-1);
    }
    bool one = true;
    for (int i = 0; i + 1 < n; i++) {
        if (s[i] != '0' && s[i + 1] != '0' && s[i] != s[i + 1]) {
            one = false;
        }
    }
    for (int l = 0; l < n;) {
        if (s[l] == '0') {
            l++;
            continue;
        }
        int r = l;
        while (r < n && s[r] == s[l]) r++;
        if (r < n && s[r] == '0' && (r - l) % 2 == 0) {
            one = false;
        }
        l = r;
    }
    if (one) {
        rn(1);
    }
    bool three = s.find("+--+") != string::npos ||
             s.find("-++-") != string::npos;
    cout << (three ? 3 : 2) << endl;
}
int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    precalc();
    int t = 1;
    cin >> t;
    while (t--) {
        resolve2(t);
        //resolve(t);
    }
    return 0;
}