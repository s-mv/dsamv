#include <iostream>

typedef long long llong;

int main() {
  int n;
  std::cin >> n;

  int a[n];
  for (int i = 0; i < n; i++)
    std::cin >> a[i];

  int l = 0;
  while (l + 1 < n && a[l] <= a[l + 1])
    l++;

  if (l == n - 1) {
    std::cout << "yes\n1 1";
    return 0;
  }

  int r = n - 1;
  while (r > l && a[r - 1] <= a[r])
    r--;

  for (int l0 = l; l0 < r; l0++) {
    if (a[l0] < a[l0 + 1]) {
      std::cout << "no";
      return 0;
    }
  }

  if ((l > 0 && a[l - 1] > a[r]) || (r < n - 1 && a[l] > a[r + 1])) {
    std::cout << "no";
    return 0;
  }

  std::cout << "yes\n" << l + 1 << " " << r + 1;

  return 0;
}

