#include <iostream>
using lli = long long int;

int main() {
  int n, m;
  std::cin >> n >> m;

  for (int i = 0; i < n; i++) {
    if (i % 2 == 0) {
      for (int k = 0; k < m; k++)
        std::cout << "#";
      std::cout << std::endl;
      continue;
    } // else
    // 1, 5, 9, ... -> 0, 4, 8, ...
    if ((i - 1) % 4 == 0) {
      for (int k = 0; k < m - 1; k++)
        std::cout << ".";
      std::cout << "#" << std::endl;
      continue;
    } // else
    std::cout << "#";
    for (int k = 0; k < m - 1; k++)
      std::cout << ".";
    std::cout << std::endl;
  }

  return 0;
}

