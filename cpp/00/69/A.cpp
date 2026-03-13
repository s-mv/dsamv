#include <iostream>
using lli = long long int;

int main() {
  int n;
  std::cin >> n;
  int x = 0, y = 0, z = 0;

  for (int i = 0; i < n; i++) {
    int xi, yi, zi;
    std::cin >> xi >> yi >> zi;
    x += xi;
    y += yi;
    z += zi;
  }

  std::cout << (x == 0 && y == 0 && z == 0 ? "YES" : "NO");

  return 0;
}

