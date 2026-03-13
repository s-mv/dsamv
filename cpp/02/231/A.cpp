#include <iostream>
using lli = long long int;

int main() {
  int n;
  std::cin >> n;

  int sum = 0;
  for (int i = 0; i < n; i++) {
    int a, b, c;
    std::cin >> a >> b >> c;
    if (a + b + c > 1)
      sum++;
  }

  std::cout << sum;

  return 0;
}

