#include <iostream>
#include <numeric>

using lli = long long int;

int gcd(int a, int b) {
  if (b == 0)
    return a;
  return gcd(b, a % b);
}

int main() {
  int n;
  std::cin >> n;

  int a, b;
  while (n--) {
    std::cin >> a >> b;
    std::cout << gcd(a, b) << "\n";
  }

  return 0;
}

