#include <iostream>

int main() {
  int n;
  std::cin >> n;
  int p[n];
  int r[n];
  for (int i = 0; i < n; i++) {
    std::cin >> p[i];
    r[p[i] - 1] = i + 1;
  }

  for (int i = 0; i < n; i++)
    std::cout << r[i] << " ";

  return 0;
}

