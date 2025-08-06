module Mux(
  input        clock,
  input        reset,
  input  [1:0] io_inputs_0,
  input  [1:0] io_inputs_1,
  input  [1:0] io_inputs_2,
  input  [1:0] io_inputs_3,
  input  [1:0] io_sel,
  output [1:0] io_out
);
  wire [1:0] _GEN_1 = io_sel == 2'h1 ? io_inputs_1 : io_inputs_0; // @[mux.scala 14:24 15:13]
  wire [1:0] _GEN_2 = io_sel == 2'h2 ? io_inputs_2 : _GEN_1; // @[mux.scala 14:24 15:13]
  assign io_out = io_sel == 2'h3 ? io_inputs_3 : _GEN_2; // @[mux.scala 14:24 15:13]
endmodule
