#include "Vfull_adder.h"
#include "verilated.h"
#include <iostream>

int main(int argc, char const *argv[]) {
  Vfull_adder *adder = new Vfull_adder();

  std::cout << "A B Cin | Sum Cout\n";
  std::cout << "------------------\n";

  for (int a = 0; a <= 1; a++) {
    for (int b = 0; b <= 1; b++) {
      for (int cin = 0; cin <= 1; cin++) {
        adder->a = a;
        adder->b = b;
        adder->cin = cin;
        adder->eval();
        std::cout << a << " " << b << "  " << cin << "  |  " << (int)adder->sum
                  << "    " << (int)adder->cout << std::endl;
      }
    }
  }
  delete adder;
  return 0;
}
