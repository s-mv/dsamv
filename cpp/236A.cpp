#include <iostream>
#include <unordered_set>

int main() {
  std::unordered_set<char> letters;
  std::string name;
  std::cin >> name;

  for (char i : name) {
    letters.emplace(i);
  }

  std::cout << (letters.size() % 2 ? "IGNORE HIM!" : "CHAT WITH HER!");

  return 0;
}

