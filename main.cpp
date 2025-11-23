#include <algorithm>
#include <bit>
#include <chrono>
#include <cmath>
#include <cstdint>
#include <deque>
#include <iomanip>
#include <iostream>
#include <limits>
#include <map>
#include <numeric>
#include <queue>
#include <ranges>
#include <set>
#include <sstream>
#include <stack>
#include <string>
#include <tuple>
#include <utility>
#include <vector>

using namespace std;

using ll = int64_t;
using vl = vector<ll>;
using vs = vector<string>;

ll h, w;
vs pops;

int main() {
  ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  cin >> h >> w;
  pops = vs(h);
  for (auto&& s : pops) cin >> s;

  ll ans0 = 0;
  ll ans1 = 0;
  for (const auto& s : pops) {
    for (const auto& c : s) {
      if (c == '0')
        ++ans0;
      else
        ++ans1;
    }
  }

  cout << min(ans0, ans1);

  return 0;
}
