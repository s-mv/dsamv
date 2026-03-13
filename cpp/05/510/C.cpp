#include <iostream>
#include <unordered_map>
#include <vector>

int main() {
  int n;

  std::vector<int> order;
  std::unordered_map<char, bool> done;

  std::string s;
  std::cin >> n;

  while (n--) {
    std::cin >> s;
    for (char c : s) {
      done[c] = true;
      
    }
  }

  return 0;
}

