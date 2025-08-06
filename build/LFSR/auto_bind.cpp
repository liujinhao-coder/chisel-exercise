#include <nvboard.h>
#include "VLFSR.h"

void nvboard_bind_all_pins(VLFSR* top) {
	nvboard_bind_pin( &top->clock, 1, BTNR);
	nvboard_bind_pin( &top->reset, 1, BTND);
	nvboard_bind_pin( &top->io_out, 8, LD7, LD6, LD5, LD4, LD3, LD2, LD1, LD0);
	nvboard_bind_pin( &top->io_segout_0, 8, SEG0A, SEG0B, SEG0C, SEG0D, SEG0E, SEG0F, SEG0G, DEC0P);
	nvboard_bind_pin( &top->io_segout_1, 8, SEG1A, SEG1B, SEG1C, SEG1D, SEG1E, SEG1F, SEG1G, DEC1P);
}
