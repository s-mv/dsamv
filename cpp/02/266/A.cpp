#include <iostream>
#include <string>

#define cin(type, ...)                                                         \
  type __VA_ARGS__;                                                            \
  std::cin >> __VA_ARGS__;

using lli = long long int;

int main() {
  cin(int, n);
  cin(std::string, stones);

  int sum = 0;

  for (int i = 1; i < n; i++) {
    if (stones.at(i - 1) == stones.at(i))
      sum++;
  }

  std::cout << sum;

  return 0;
}

