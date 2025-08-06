#include <nvboard.h>
#include "Vencoder.h"

void nvboard_bind_all_pins(Vencoder* top) {
	nvboard_bind_pin( &top->io_inputs_0, 1, SW0);
	nvboard_bind_pin( &top->io_inputs_1, 1, SW1);
	nvboard_bind_pin( &top->io_inputs_2, 1, SW2);
	nvboard_bind_pin( &top->io_inputs_3, 1, SW3);
	nvboard_bind_pin( &top->io_inputs_4, 1, SW4);
	nvboard_bind_pin( &top->io_inputs_5, 1, SW5);
	nvboard_bind_pin( &top->io_inputs_6, 1, SW6);
	nvboard_bind_pin( &top->io_inputs_7, 1, SW7);
	nvboard_bind_pin( &top->io_en, 1, SW8);
	nvboard_bind_pin( &top->io_out, 3, LD2, LD1, LD0);
}
