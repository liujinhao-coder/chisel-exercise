module alu(

  input  [2:0] io_op,
  input  [3:0] io_A,
  input  [3:0] io_B,
  output [3:0] io_out,
  output       io_zero,
  output       io_overflow,
  output       io_carry
);
  wire [4:0] addResult = $signed(io_A) + $signed(io_B); // @[alu.scala 29:24]
  wire [4:0] subResult = $signed(io_A) - $signed(io_B); // @[alu.scala 30:24]
  wire  _cmpResult_T = io_op == 3'h6; // @[alu.scala 34:12]
  wire [3:0] _cmpResult_T_2 = $signed(io_A) < $signed(io_B) ? $signed(4'sh1) : $signed(4'sh0); // @[alu.scala 34:29]
  wire  _cmpResult_T_3 = io_op == 3'h7; // @[alu.scala 35:12]
  wire [3:0] _cmpResult_T_5 = $signed(io_A) == $signed(io_B) ? $signed(4'sh1) : $signed(4'sh0); // @[alu.scala 35:29]
  wire [3:0] _cmpResult_T_6 = _cmpResult_T_3 ? $signed(_cmpResult_T_5) : $signed(4'sh0); // @[Mux.scala 101:16]
  wire [3:0] cmpResult = _cmpResult_T ? $signed(_cmpResult_T_2) : $signed(_cmpResult_T_6); // @[Mux.scala 101:16]
  wire  _logicResult_T = io_op == 3'h2; // @[alu.scala 40:12]
  wire [3:0] _logicResult_T_2 = ~io_A; // @[alu.scala 40:28]
  wire  _logicResult_T_3 = io_op == 3'h3; // @[alu.scala 41:12]
  wire [3:0] _logicResult_T_5 = $signed(io_A) & $signed(io_B); // @[alu.scala 41:33]
  wire  _logicResult_T_6 = io_op == 3'h4; // @[alu.scala 42:12]
  wire [3:0] _logicResult_T_8 = $signed(io_A) | $signed(io_B); // @[alu.scala 42:33]
  wire  _logicResult_T_9 = io_op == 3'h5; // @[alu.scala 43:12]
  wire [3:0] _logicResult_T_11 = $signed(io_A) ^ $signed(io_B); // @[alu.scala 43:33]
  wire [3:0] _logicResult_T_12 = _logicResult_T_9 ? $signed(_logicResult_T_11) : $signed(4'sh0); // @[Mux.scala 101:16]
  wire [3:0] _logicResult_T_13 = _logicResult_T_6 ? $signed(_logicResult_T_8) : $signed(_logicResult_T_12); // @[Mux.scala 101:16]
  wire [3:0] _logicResult_T_14 = _logicResult_T_3 ? $signed(_logicResult_T_5) : $signed(_logicResult_T_13); // @[Mux.scala 101:16]
  wire [3:0] logicResult = _logicResult_T ? $signed(_logicResult_T_2) : $signed(_logicResult_T_14); // @[Mux.scala 101:16]
  wire  _io_out_T = io_op == 3'h0; // @[alu.scala 48:12]
  wire [3:0] _io_out_T_2 = addResult[3:0]; // @[alu.scala 48:43]
  wire  _io_out_T_3 = io_op == 3'h1; // @[alu.scala 49:12]
  wire [3:0] _io_out_T_5 = subResult[3:0]; // @[alu.scala 49:43]
  wire  _io_out_T_12 = _logicResult_T | _logicResult_T_3 | _logicResult_T_6 | _logicResult_T_9; // @[alu.scala 50:62]
  wire  _io_out_T_15 = _cmpResult_T | _cmpResult_T_3; // @[alu.scala 51:22]
  wire [3:0] _io_out_T_16 = _io_out_T_15 ? $signed(cmpResult) : $signed(4'sh0); // @[Mux.scala 101:16]
  wire [3:0] _io_out_T_17 = _io_out_T_12 ? $signed(logicResult) : $signed(_io_out_T_16); // @[Mux.scala 101:16]
  wire [3:0] _io_out_T_18 = _io_out_T_3 ? $signed(_io_out_T_5) : $signed(_io_out_T_17); // @[Mux.scala 101:16]
  /* verilator lint_off UNUSEDSIGNAL */
  wire [3:0] bNeg = 4'sh0 - $signed(io_B); // @[alu.scala 62:14]
  /* verilator lint_on UNUSEDSIGNAL */
  wire  addOverflow = io_A[3] == io_B[3] & io_A[3] != addResult[3]; // @[alu.scala 63:43]
  wire  subOverflow = io_A[3] == bNeg[3] & io_A[3] != subResult[3]; // @[alu.scala 64:43]
  assign io_out = _io_out_T ? $signed(_io_out_T_2) : $signed(_io_out_T_18); // @[Mux.scala 101:16]
  assign io_zero = $signed(io_out) == 4'sh0; // @[alu.scala 55:21]
  assign io_overflow = _io_out_T ? addOverflow : _io_out_T_3 & subOverflow; // @[alu.scala 65:21]
  assign io_carry = _io_out_T ? addResult[4] : _io_out_T_3 & ~subResult[4]; // @[alu.scala 68:18]
endmodule
