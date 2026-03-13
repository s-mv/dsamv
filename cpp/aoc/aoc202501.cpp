#include <iostream>

using lli = long long int;

int main() {
  int dial = 50;
  int count = 0;

  do {
    std::string s;
    std::cin >> s;

    if (s.empty())
      break;

    int move = std::stoi(s.substr(1));
    int previous = dial;

    if (s.at(0) == 'R')
      dial += move;
    else
      dial -= move;

    if (dial <= 0)
      count++;

    dial = (dial % 100 + 100) % 100;
  } while (true);

  std::cout << count;

  return 0;
}

