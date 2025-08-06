module encoder(
  input        clock,
  input        reset,
  input        io_inputs_0,
  input        io_inputs_1,
  input        io_inputs_2,
  input        io_inputs_3,
  input        io_inputs_4,
  input        io_inputs_5,
  input        io_inputs_6,
  input        io_inputs_7,
  input        io_en,
  output [2:0] io_out
);
  wire [1:0] _GEN_2 = io_inputs_2 ? 2'h2 : {{1'd0}, io_inputs_1}; // @[encoder.scala 18:24 19:14]
  wire [1:0] _GEN_3 = io_inputs_3 ? 2'h3 : _GEN_2; // @[encoder.scala 18:24 19:14]
  wire [2:0] _GEN_4 = io_inputs_4 ? 3'h4 : {{1'd0}, _GEN_3}; // @[encoder.scala 18:24 19:14]
  wire [2:0] _GEN_5 = io_inputs_5 ? 3'h5 : _GEN_4; // @[encoder.scala 18:24 19:14]
  wire [2:0] _GEN_6 = io_inputs_6 ? 3'h6 : _GEN_5; // @[encoder.scala 18:24 19:14]
  wire [2:0] _GEN_7 = io_inputs_7 ? 3'h7 : _GEN_6; // @[encoder.scala 18:24 19:14]
  assign io_out = io_en ? _GEN_7 : 3'h0; // @[encoder.scala 14:10 15:12]
endmodule
