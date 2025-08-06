module LFSR(
  input        clock,
  input        reset,
  output [7:0] io_out,
  output [7:0] io_segout_0,
  output [7:0] io_segout_1
);
  reg [7:0] reg_; // @[LFSR.scala 12:20]
  wire  next = reg_[0] ^ reg_[4] ^ reg_[3] ^ reg_[2]; // @[LFSR.scala 15:39]
  wire [7:0] _reg_T_1 = {next,reg_[7:1]}; // @[Cat.scala 33:92]
  wire [7:0] _io_segout_0_T_2 = 4'h1 == reg_[3:0] ? 8'h60 : 8'hfd; // @[Mux.scala 81:58]
  wire [7:0] _io_segout_0_T_4 = 4'h2 == reg_[3:0] ? 8'hda : _io_segout_0_T_2; // @[Mux.scala 81:58]
  wire [7:0] _io_segout_0_T_6 = 4'h3 == reg_[3:0] ? 8'hf2 : _io_segout_0_T_4; // @[Mux.scala 81:58]
  wire [7:0] _io_segout_0_T_8 = 4'h4 == reg_[3:0] ? 8'h66 : _io_segout_0_T_6; // @[Mux.scala 81:58]
  wire [7:0] _io_segout_0_T_10 = 4'h5 == reg_[3:0] ? 8'hb6 : _io_segout_0_T_8; // @[Mux.scala 81:58]
  wire [7:0] _io_segout_0_T_12 = 4'h6 == reg_[3:0] ? 8'hbe : _io_segout_0_T_10; // @[Mux.scala 81:58]
  wire [7:0] _io_segout_0_T_14 = 4'h7 == reg_[3:0] ? 8'he0 : _io_segout_0_T_12; // @[Mux.scala 81:58]
  wire [7:0] _io_segout_0_T_16 = 4'h8 == reg_[3:0] ? 8'hfe : _io_segout_0_T_14; // @[Mux.scala 81:58]
  wire [7:0] _io_segout_0_T_18 = 4'h9 == reg_[3:0] ? 8'hf6 : _io_segout_0_T_16; // @[Mux.scala 81:58]
  wire [7:0] _io_segout_0_T_20 = 4'ha == reg_[3:0] ? 8'hee : _io_segout_0_T_18; // @[Mux.scala 81:58]
  wire [7:0] _io_segout_0_T_22 = 4'hb == reg_[3:0] ? 8'h3e : _io_segout_0_T_20; // @[Mux.scala 81:58]
  wire [7:0] _io_segout_0_T_24 = 4'hc == reg_[3:0] ? 8'h9c : _io_segout_0_T_22; // @[Mux.scala 81:58]
  wire [7:0] _io_segout_0_T_26 = 4'hd == reg_[3:0] ? 8'h7a : _io_segout_0_T_24; // @[Mux.scala 81:58]
  wire [7:0] _io_segout_0_T_28 = 4'he == reg_[3:0] ? 8'h9e : _io_segout_0_T_26; // @[Mux.scala 81:58]
  wire [7:0] _io_segout_0_T_30 = 4'hf == reg_[3:0] ? 8'h8e : _io_segout_0_T_28; // @[Mux.scala 81:58]
  wire [7:0] _io_segout_1_T_2 = 4'h1 == reg_[7:4] ? 8'h60 : 8'hfd; // @[Mux.scala 81:58]
  wire [7:0] _io_segout_1_T_4 = 4'h2 == reg_[7:4] ? 8'hda : _io_segout_1_T_2; // @[Mux.scala 81:58]
  wire [7:0] _io_segout_1_T_6 = 4'h3 == reg_[7:4] ? 8'hf2 : _io_segout_1_T_4; // @[Mux.scala 81:58]
  wire [7:0] _io_segout_1_T_8 = 4'h4 == reg_[7:4] ? 8'h66 : _io_segout_1_T_6; // @[Mux.scala 81:58]
  wire [7:0] _io_segout_1_T_10 = 4'h5 == reg_[7:4] ? 8'hb6 : _io_segout_1_T_8; // @[Mux.scala 81:58]
  wire [7:0] _io_segout_1_T_12 = 4'h6 == reg_[7:4] ? 8'hbe : _io_segout_1_T_10; // @[Mux.scala 81:58]
  wire [7:0] _io_segout_1_T_14 = 4'h7 == reg_[7:4] ? 8'he0 : _io_segout_1_T_12; // @[Mux.scala 81:58]
  wire [7:0] _io_segout_1_T_16 = 4'h8 == reg_[7:4] ? 8'hfe : _io_segout_1_T_14; // @[Mux.scala 81:58]
  wire [7:0] _io_segout_1_T_18 = 4'h9 == reg_[7:4] ? 8'hf6 : _io_segout_1_T_16; // @[Mux.scala 81:58]
  wire [7:0] _io_segout_1_T_20 = 4'ha == reg_[7:4] ? 8'hee : _io_segout_1_T_18; // @[Mux.scala 81:58]
  wire [7:0] _io_segout_1_T_22 = 4'hb == reg_[7:4] ? 8'h3e : _io_segout_1_T_20; // @[Mux.scala 81:58]
  wire [7:0] _io_segout_1_T_24 = 4'hc == reg_[7:4] ? 8'h9c : _io_segout_1_T_22; // @[Mux.scala 81:58]
  wire [7:0] _io_segout_1_T_26 = 4'hd == reg_[7:4] ? 8'h7a : _io_segout_1_T_24; // @[Mux.scala 81:58]
  wire [7:0] _io_segout_1_T_28 = 4'he == reg_[7:4] ? 8'h9e : _io_segout_1_T_26; // @[Mux.scala 81:58]
  wire [7:0] _io_segout_1_T_30 = 4'hf == reg_[7:4] ? 8'h8e : _io_segout_1_T_28; // @[Mux.scala 81:58]
  assign io_out = reg_; // @[LFSR.scala 59:10]
  assign io_segout_0 = ~_io_segout_0_T_30; // @[LFSR.scala 56:19]
  assign io_segout_1 = ~_io_segout_1_T_30; // @[LFSR.scala 57:19]
  always @(posedge clock ,posedge reset) begin
    if (reset) begin // @[LFSR.scala 12:20]
      reg_ <= 8'h1; // @[LFSR.scala 12:20]
    end else begin
      reg_ <= _reg_T_1; // @[LFSR.scala 18:7]
    end
  end
endmodule
