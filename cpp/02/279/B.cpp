#include <iostream>

using llong = long long;

int main() {
  long n, t;
  std::cin >> n >> t;
  int a[n];
  for (int i = 0; i < n; i++) {
    std::cin >> a[i];
  }

  int l = 0;
  int max = 0;
  llong sum = 0;
  for (int r = 0; r < n; r++) {
    sum += a[r];
    while (sum > t) {
      sum -= a[l++];
    }
    max = std::max(max, r - l + 1);
  }

  std::cout << max;

  return 0;
}

