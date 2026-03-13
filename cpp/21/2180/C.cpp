#include <iostream>

using ll = long long int;
using ull = unsigned long long int;

int main() {
  ull t;
  std::cin >> t;

  while (t--) {
    ull n, k;
    std::cin >> n >> k;

    // if odd
    if (k & 1) {
      while (k--)
        std::cout << n << " ";
    } else if (k <= n) {
      k--;
      while (--k)
        std::cout << n << " ";

      ull x = n;
    }

    std::cout << std::endl;
  }

  return 0;
}

