#include <nvboard.h>
#include <VLFSR.h>
#include <SDL2/SDL.h>

static VLFSR dut;

void nvboard_bind_all_pins(VLFSR* top);



int main() {
  nvboard_bind_all_pins(&dut);
  nvboard_init();
  
  while (1) {
   
    // 更新界面
    dut.eval();
    nvboard_update();
    

  }

  nvboard_quit();
  return 0;
}