#include <iostream>

int main() {
  int x, y;
  int num;
  for (int i = 0; i < 5; i++)
    for (int j = 0; j < 5; j++) {
      std::cin >> num;
      if (num == 1) {
        x = j;
        y = i;
        i = 10;
        break;
      }
    };

  std::cout << std::abs(2 - x) + std::abs(2 - y);
}

