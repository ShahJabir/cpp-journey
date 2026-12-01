#include <iostream>
#include <set>
#include <unordered_set>

int main() {

  std::set<int> S = {5, 1, 4, 2, 5};
  S.insert(3);
  for (auto s : S) {
    std::cout << s << " ";
  }
  std::cout << std::endl;

  std::unordered_set<int> us;
  us = {50, 10, 40, 20, 50};
  us.insert(30);
  for (auto s : us) {
    std::cout << s << " ";
  }
  std::cout << std::endl;
}
