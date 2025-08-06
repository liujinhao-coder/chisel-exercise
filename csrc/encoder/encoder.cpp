#include <nvboard.h>
#include <Vencoder.h>
#include "verilated.h"
static Vencoder dut;

void nvboard_bind_all_pins(TOP_NAME* top);

int main() {
  nvboard_bind_all_pins(&dut);
  nvboard_init();

  while(1) {
    nvboard_update();
    dut.eval();
  }
}