#include <iostream>

class Player {
  int health;

public:
  Player(int _health) : health(_health) {};
  template <typename Fn> void hurt(int hitpoints, Fn fn) {
    int remove = fn(hitpoints);
    this->health -= remove;
    std::cout << "Health at: " << this->health << " Percent" << std::endl;
  }
};

int main(void) {

  Player p1{100}, p2{100};
  auto withArmor = [](int x) constexpr { return x / 2; };
  auto withoutArmor = [](int x) { return x; };
  p1.hurt(20, withoutArmor);
  p2.hurt(20, withArmor);
  return 0;
}