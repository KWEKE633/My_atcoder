// #pragma GCC optimize("O3,unroll-loops")
// #pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")
#include <bits/stdc++.h>
// #include <ext/rope>
using namespace std;
// using namespace __gnu_cxx;
// #include <boost/multiprecision/cpp_int.hpp>
// using namespace boost::multiprecision;
#define rep(i, a, n) for (int i = a; i < n; ++i)
#define repp(i, a, n) for (int i = a; i <= n; ++i)
#define ll long long
#define lrep(i, a, n) for (ll i = a; i < n; ++i)
#define lrepp(i, a, n) for (ll i = a; i <= n; ++i)
using ull = unsigned long long;
using ld = long double;
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()

#include <atcoder/all>

using namespace atcoder;

using mint = modint998244353;
using mint2 = modint1000000007;

#define YES cout << "Yes" << "\n"
#define NO cout << "No" << "\n"

#define pb push_back
#define eb emplace_back

#define el endl

using pii = pair<int, int>;
using pll = pair<ll, ll>;

template <typename T>
using vec = vector<T>;

template <typename T>
using vvec = vector<vector<T>>;

template<class T> using pq = priority_queue<T>;
template<class T> using rpq = priority_queue<T, vector<T>, greater<T>>;

constexpr ll INFLL = (1LL<<60);
constexpr int INF = (1<<30);

template<class T>
bool chmax(T &a, const T &b) {
  if (a < b) { a = b; return true; }
  return false;
}

template<class T>
bool chmin(T &a, const T &b) {
  if (a > b) { a = b; return true; }
  return false;
}

template<class Range>
void read(Range&& a) {
  for(auto &x : a) cin >> x;
}

template<class T>
void print_el(const vec<T>& a) {
  for(auto &x : a) cout << x << "\n";
}

template<class T>
void print(const vec<T>& a) {
  rep(i, 0, (int)a.size()) {
    if (i) cout << " ";
    cout << a[i];
  }
  cout << el;
}

// ll gcd(ll a, ll b) { return b == 0 ? a : gcd(b, a % b); 

int dy[] = {0, 1, 0, -1};
int dx[] = {1, 0, -1, 0};

int dy8[8] = {-1, -1, -1, 0, 0, 1, 1, 1};
int dx8[8] = {-1, 0, 1, -1, 1, -1, 0, 1};

// int h, w;

bool check(int i, int j, int h, int w) {
  return 0 <= i && i < h && 0 <= j && j < w;
}

bool check2(int i, int j, int h, int w) {
  return 0 < i && i < h && 0 < j && j < w;
}

#include <chrono>
class Timer {
	chrono::system_clock::time_point start_time;
	public:
		Timer() {
			start_time = chrono::system_clock::now();
		}
		double elapsed() {
			auto now = chrono::system_clock::now();
			return chrono::duration_cast<chrono::microseconds>(now - start_time).count() / 1e6;
		}
};

void solve() {
	
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	(void)INF;
	(void)INFLL;
	int T;
	T = 1;
	// cin >> T;
	while(T--) solve();
	return 0;
}

/*

ライブラリURL

https://github.com/KWEKE633/My_atcoder

*/
