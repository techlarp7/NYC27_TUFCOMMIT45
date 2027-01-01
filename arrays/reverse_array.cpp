#include <algorithm>
#include <iostream>
#include <vector>

int main() {
    int n;
    if (!(std::cin >> n) || n < 0) return 0;
    std::vector<int> arr(n);
    for (int &x : arr) std::cin >> x;
    std::reverse(arr.begin(), arr.end());
    for (int i = 0; i < n; ++i) std::cout << (i ? " " : "") << arr[i];
    std::cout << '\n';
    return 0;
}