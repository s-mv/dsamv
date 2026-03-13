#include <iostream>

using lli = long long int;

int main() {
  int a, b, c;
  std::cin >> a >> b >> c;

  int sum_a = (b + c) * a, sum_b = (a + c) * b, sum_c = (a + b) * c;

  std::cout << (sum_a > sum_b ? (sum_a > sum_c ? sum_a : sum_c)
                              : (sum_b > sum_c ? sum_b : sum_c));

  return 0;
}

