#include <nvboard.h>
#include "Valu.h"

void nvboard_bind_all_pins(Valu* top) {
	nvboard_bind_pin( &top->io_op, 3, SW2, SW1, SW0);
	nvboard_bind_pin( &top->io_A, 4, SW6, SW5, SW4, SW3);
	nvboard_bind_pin( &top->io_B, 4, SW10, SW9, SW8, SW7);
	nvboard_bind_pin( &top->io_out, 4, LD3, LD2, LD1, LD0);
	nvboard_bind_pin( &top->io_zero, 1, LD4);
	nvboard_bind_pin( &top->io_overflow, 1, LD5);
	nvboard_bind_pin( &top->io_carry, 1, LD6);
}
