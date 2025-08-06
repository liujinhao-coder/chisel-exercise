#include <nvboard.h>
#include "VMux.h"

void nvboard_bind_all_pins(VMux* top) {
	nvboard_bind_pin( &top->io_inputs_0, 2, SW9, SW8);
	nvboard_bind_pin( &top->io_inputs_1, 2, SW7, SW6);
	nvboard_bind_pin( &top->io_inputs_2, 2, SW5, SW4);
	nvboard_bind_pin( &top->io_inputs_3, 2, SW3, SW2);
	nvboard_bind_pin( &top->io_sel, 2, SW1, SW0);
	nvboard_bind_pin( &top->io_out, 2, LD1, LD0);
}
