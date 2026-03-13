#include <iostream>

int main() {
  int n;
  std::cin >> n;
  int x = 0;

  for (int i = 0; i < n; i++) {
    std::string line;
    std::cin >> line;
    if (!line.compare("X++") or !line.compare("++X")) {
      x++;
    } else if (!line.compare("X--") or !line.compare("--X")) {
      x--;
    }
  }

  std::cout << x;

  return 0;
}

