#include <iostream>

inline void solution(int n, int k) {
  int r = n - k;
  while (k--)
    std::cout << 1;
  while (r--)
    std::cout << 0;
  std::cout << std::endl;
}

int main(int argc, char **argv) {
  int t;
  std::cin >> t;

  int n, k;
  for (int i = 0; i < t; i++) {
    std::cin >> n >> k;
    solution(n, k);
  }

  return 0;
}

