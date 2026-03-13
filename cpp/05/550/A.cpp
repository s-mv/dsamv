#include <iostream>
#include <vector>

typedef long long llong;

int main() {
  std::string line;
  std::cin >> line;
  int n = line.size();

  if (n < 4) {
    std::cout << "NO";
    return 0;
  }

  std::vector<int> ab, ba;

  for (int i = 0; i < n - 1; i++) {
    if (line.at(i) == 'A' and line.at(i + 1) == 'B')
      ab.push_back(i + 1);
    else if (line.at(i) == 'B' and line.at(i + 1) == 'A')
      ba.push_back(i + 1);
  }

  if (ab.size() == 0 or ba.size() == 0) {
    std::cout << "NO";
    return 0;
  }

  std::cout << ((ab.back() - ba.front() > 1 || ba.back() - ab.front() > 1)
                    ? "YES"
                    : "NO");
  return 0;
}

