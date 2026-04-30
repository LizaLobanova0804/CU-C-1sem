#include <algorithm>
#include <cstdint>
#include <iostream>

int64_t CountPairs(int64_t r, int64_t s, int64_t x) {
  int64_t left = std::max(static_cast<int64_t>(0), x - (s - 1));
  int64_t right = std::min(r - 1, x);

  if (left > right) {
    return 0;
  }

  return right - left + 1;
}

int main() {
  int64_t n = 0;
  int64_t m = 0;
  int64_t k = 0;
  std::cin >> n >> m >> k;

  int64_t a = n / k;
  int64_t r = n % k;
  int64_t b = m / k;
  int64_t s = m % k;

  int64_t base = a * b * k + r * b + s * a;

  for (int64_t i = 0; i < k; ++i) {
    int64_t extra = CountPairs(r, s, i) + CountPairs(r, s, i + k);
    std::cout << base + extra;
    if (i + 1 < k) {
      std::cout << ' ';
    }
  }

  return 0;
}