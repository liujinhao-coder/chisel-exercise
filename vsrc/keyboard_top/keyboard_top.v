/* verilator lint_off EOFNEWLINE */
/* verilator lint_off DECLFILENAME */
/* verilator lint_off UNUSEDSIGNAL */

module getkey(
  input        clock,
  input        reset,
  output [7:0] io_num,
  input        io_ps2_clk,
  input        io_ps2_data,
  output [7:0] io_cnt
);
  wire  receiver_ps2_clk; // @[getkey.scala 28:25]
  wire  receiver_ps2_data; // @[getkey.scala 28:25]
  wire  receiver_ready; // @[getkey.scala 28:25]
  wire  receiver_clk; // @[getkey.scala 28:25]
  wire  receiver_clrn; // @[getkey.scala 28:25]
  wire  receiver_nextdata_n; // @[getkey.scala 28:25]
  wire  receiver_overflow; // @[getkey.scala 28:25]
  wire [7:0] receiver_data; // @[getkey.scala 28:25]
  reg  currentState; // @[getkey.scala 17:29]
  reg  next_data_n; // @[getkey.scala 18:30]
  reg [7:0] data; // @[getkey.scala 19:23]
  reg [7:0] data1; // @[getkey.scala 20:24]
  reg [7:0] data_store; // @[getkey.scala 21:28]
  reg [7:0] count; // @[getkey.scala 25:23]
  wire  _T = ~currentState; // @[getkey.scala 36:23]
  wire  _GEN_0 = receiver_ready | currentState; // @[getkey.scala 38:30 39:22 17:29]
  wire  _T_4 = data1 == 8'hf0 & data == data_store; // @[getkey.scala 44:28]
  wire  _GEN_6 = ~next_data_n & receiver_ready | next_data_n; // @[getkey.scala 57:52 60:19 18:30]
  wire  _GEN_7 = receiver_ready & next_data_n ? 1'h0 : _GEN_6; // @[getkey.scala 55:50 56:19]
  wire [7:0] _count_T_1 = count + 8'h1; // @[getkey.scala 63:22]
  wire  _GEN_15 = _T ? next_data_n : _GEN_7; // @[getkey.scala 18:30 50:30]
  ps2_keyboard receiver ( // @[getkey.scala 28:25]
    .ps2_clk(receiver_ps2_clk),
    .ps2_data(receiver_ps2_data),
    .ready(receiver_ready),
    .clk(receiver_clk),
    .clrn(receiver_clrn),
    .nextdata_n(receiver_nextdata_n),
    .overflow(receiver_overflow),
    .data(receiver_data)
  );
  assign io_num = data_store; // @[getkey.scala 23:11]
  assign io_cnt = count; // @[getkey.scala 26:11]
  assign receiver_ps2_clk = io_ps2_clk; // @[getkey.scala 32:24]
  assign receiver_ps2_data = io_ps2_data; // @[getkey.scala 33:25]
  assign receiver_clk = clock; // @[getkey.scala 29:20]
  assign receiver_clrn = ~reset; // @[getkey.scala 30:24]
  assign receiver_nextdata_n = next_data_n; // @[getkey.scala 31:27]
  always @(posedge clock) begin
    if (reset) begin // @[getkey.scala 17:29]
      currentState <= 1'h0; // @[getkey.scala 17:29]
    end else if (~currentState) begin // @[getkey.scala 36:23]
      currentState <= _GEN_0;
    end else if (currentState) begin // @[getkey.scala 36:23]
      if (data1 == 8'hf0 & data == data_store) begin // @[getkey.scala 44:51]
        currentState <= 1'h0; // @[getkey.scala 45:22]
      end
    end
    next_data_n <= reset | _GEN_15; // @[getkey.scala 18:{30,30}]
    if (reset) begin // @[getkey.scala 19:23]
      data <= 8'h0; // @[getkey.scala 19:23]
    end else if (_T) begin // @[getkey.scala 50:30]
      data <= 8'h0; // @[getkey.scala 52:10]
    end else if (!(receiver_ready & next_data_n)) begin // @[getkey.scala 55:50]
      if (~next_data_n & receiver_ready) begin // @[getkey.scala 57:52]
        data <= receiver_data; // @[getkey.scala 59:12]
      end
    end
    if (reset) begin // @[getkey.scala 20:24]
      data1 <= 8'h0; // @[getkey.scala 20:24]
    end else if (_T) begin // @[getkey.scala 50:30]
      data1 <= 8'h0; // @[getkey.scala 53:11]
    end else if (!(receiver_ready & next_data_n)) begin // @[getkey.scala 55:50]
      if (~next_data_n & receiver_ready) begin // @[getkey.scala 57:52]
        data1 <= data; // @[getkey.scala 58:13]
      end
    end
    if (reset) begin // @[getkey.scala 21:28]
      data_store <= 8'h0; // @[getkey.scala 21:28]
    end else if (_T) begin // @[getkey.scala 50:30]
      data_store <= 8'h0; // @[getkey.scala 51:16]
    end else if (data_store == 8'h0 & data != 8'h0) begin // @[getkey.scala 65:44]
      data_store <= data; // @[getkey.scala 66:18]
      $strobe("press  %x" , data_store);
    end
    if (reset) begin // @[getkey.scala 25:23]
      count <= 8'h0; // @[getkey.scala 25:23]
    end else if (!(_T)) begin // @[getkey.scala 50:30]
      if (_T_4) begin // @[getkey.scala 62:49]
        count <= _count_T_1; // @[getkey.scala 63:13]
      end
    end
  end
endmodule
module keyDecoder(
  input  [7:0] io_datain,
  output [7:0] io_key
);
  wire [5:0] _io_key_T_1 = 8'hb == io_datain ? 6'h30 : 6'h0; // @[Mux.scala 81:58]
  wire [5:0] _io_key_T_3 = 8'h2 == io_datain ? 6'h31 : _io_key_T_1; // @[Mux.scala 81:58]
  wire [5:0] _io_key_T_5 = 8'h3 == io_datain ? 6'h32 : _io_key_T_3; // @[Mux.scala 81:58]
  wire [5:0] _io_key_T_7 = 8'h4 == io_datain ? 6'h33 : _io_key_T_5; // @[Mux.scala 81:58]
  wire [5:0] _io_key_T_9 = 8'h5 == io_datain ? 6'h34 : _io_key_T_7; // @[Mux.scala 81:58]
  wire [5:0] _io_key_T_11 = 8'h6 == io_datain ? 6'h35 : _io_key_T_9; // @[Mux.scala 81:58]
  wire [5:0] _io_key_T_13 = 8'h7 == io_datain ? 6'h36 : _io_key_T_11; // @[Mux.scala 81:58]
  wire [5:0] _io_key_T_15 = 8'h8 == io_datain ? 6'h37 : _io_key_T_13; // @[Mux.scala 81:58]
  wire [5:0] _io_key_T_17 = 8'h9 == io_datain ? 6'h38 : _io_key_T_15; // @[Mux.scala 81:58]
  wire [5:0] _io_key_T_19 = 8'ha == io_datain ? 6'h39 : _io_key_T_17; // @[Mux.scala 81:58]
  wire [6:0] _io_key_T_21 = 8'h1c == io_datain ? 7'h61 : {{1'd0}, _io_key_T_19}; // @[Mux.scala 81:58]
  wire [6:0] _io_key_T_23 = 8'h32 == io_datain ? 7'h62 : _io_key_T_21; // @[Mux.scala 81:58]
  wire [6:0] _io_key_T_25 = 8'h21 == io_datain ? 7'h63 : _io_key_T_23; // @[Mux.scala 81:58]
  wire [6:0] _io_key_T_27 = 8'h23 == io_datain ? 7'h64 : _io_key_T_25; // @[Mux.scala 81:58]
  wire [6:0] _io_key_T_29 = 8'h24 == io_datain ? 7'h65 : _io_key_T_27; // @[Mux.scala 81:58]
  wire [6:0] _io_key_T_31 = 8'h2b == io_datain ? 7'h66 : _io_key_T_29; // @[Mux.scala 81:58]
  wire [6:0] _io_key_T_33 = 8'h34 == io_datain ? 7'h67 : _io_key_T_31; // @[Mux.scala 81:58]
  wire [6:0] _io_key_T_35 = 8'h33 == io_datain ? 7'h68 : _io_key_T_33; // @[Mux.scala 81:58]
  wire [6:0] _io_key_T_37 = 8'h43 == io_datain ? 7'h69 : _io_key_T_35; // @[Mux.scala 81:58]
  wire [6:0] _io_key_T_39 = 8'h3b == io_datain ? 7'h6a : _io_key_T_37; // @[Mux.scala 81:58]
  wire [6:0] _io_key_T_41 = 8'h42 == io_datain ? 7'h6b : _io_key_T_39; // @[Mux.scala 81:58]
  wire [6:0] _io_key_T_43 = 8'h4b == io_datain ? 7'h6c : _io_key_T_41; // @[Mux.scala 81:58]
  wire [6:0] _io_key_T_45 = 8'h3a == io_datain ? 7'h6d : _io_key_T_43; // @[Mux.scala 81:58]
  wire [6:0] _io_key_T_47 = 8'h31 == io_datain ? 7'h6e : _io_key_T_45; // @[Mux.scala 81:58]
  wire [6:0] _io_key_T_49 = 8'h44 == io_datain ? 7'h6f : _io_key_T_47; // @[Mux.scala 81:58]
  wire [6:0] _io_key_T_51 = 8'h4d == io_datain ? 7'h70 : _io_key_T_49; // @[Mux.scala 81:58]
  wire [6:0] _io_key_T_53 = 8'h15 == io_datain ? 7'h71 : _io_key_T_51; // @[Mux.scala 81:58]
  wire [6:0] _io_key_T_55 = 8'h2d == io_datain ? 7'h72 : _io_key_T_53; // @[Mux.scala 81:58]
  wire [6:0] _io_key_T_57 = 8'h1b == io_datain ? 7'h73 : _io_key_T_55; // @[Mux.scala 81:58]
  wire [6:0] _io_key_T_59 = 8'h2c == io_datain ? 7'h74 : _io_key_T_57; // @[Mux.scala 81:58]
  wire [6:0] _io_key_T_61 = 8'h3c == io_datain ? 7'h75 : _io_key_T_59; // @[Mux.scala 81:58]
  wire [6:0] _io_key_T_63 = 8'h2a == io_datain ? 7'h76 : _io_key_T_61; // @[Mux.scala 81:58]
  wire [6:0] _io_key_T_65 = 8'h1d == io_datain ? 7'h77 : _io_key_T_63; // @[Mux.scala 81:58]
  wire [6:0] _io_key_T_67 = 8'h22 == io_datain ? 7'h78 : _io_key_T_65; // @[Mux.scala 81:58]
  wire [6:0] _io_key_T_69 = 8'h35 == io_datain ? 7'h79 : _io_key_T_67; // @[Mux.scala 81:58]
  wire [6:0] _io_key_T_71 = 8'h1a == io_datain ? 7'h7a : _io_key_T_69; // @[Mux.scala 81:58]
  assign io_key = {{1'd0}, _io_key_T_71}; // @[keyDecoder.scala 53:10]
endmodule
module bin2seg(
  output [7:0] io_segout,
  input  [3:0] io_datain
);
  wire [7:0] _io_segout_T_1 = 4'h1 == io_datain ? 8'h60 : 8'hfd; // @[Mux.scala 81:58]
  wire [7:0] _io_segout_T_3 = 4'h2 == io_datain ? 8'hda : _io_segout_T_1; // @[Mux.scala 81:58]
  wire [7:0] _io_segout_T_5 = 4'h3 == io_datain ? 8'hf2 : _io_segout_T_3; // @[Mux.scala 81:58]
  wire [7:0] _io_segout_T_7 = 4'h4 == io_datain ? 8'h66 : _io_segout_T_5; // @[Mux.scala 81:58]
  wire [7:0] _io_segout_T_9 = 4'h5 == io_datain ? 8'hb6 : _io_segout_T_7; // @[Mux.scala 81:58]
  wire [7:0] _io_segout_T_11 = 4'h6 == io_datain ? 8'hbe : _io_segout_T_9; // @[Mux.scala 81:58]
  wire [7:0] _io_segout_T_13 = 4'h7 == io_datain ? 8'he0 : _io_segout_T_11; // @[Mux.scala 81:58]
  wire [7:0] _io_segout_T_15 = 4'h8 == io_datain ? 8'hfe : _io_segout_T_13; // @[Mux.scala 81:58]
  wire [7:0] _io_segout_T_17 = 4'h9 == io_datain ? 8'hf6 : _io_segout_T_15; // @[Mux.scala 81:58]
  wire [7:0] _io_segout_T_19 = 4'ha == io_datain ? 8'hee : _io_segout_T_17; // @[Mux.scala 81:58]
  wire [7:0] _io_segout_T_21 = 4'hb == io_datain ? 8'h3e : _io_segout_T_19; // @[Mux.scala 81:58]
  wire [7:0] _io_segout_T_23 = 4'hc == io_datain ? 8'h9c : _io_segout_T_21; // @[Mux.scala 81:58]
  wire [7:0] _io_segout_T_25 = 4'hd == io_datain ? 8'h7a : _io_segout_T_23; // @[Mux.scala 81:58]
  wire [7:0] _io_segout_T_27 = 4'he == io_datain ? 8'h9e : _io_segout_T_25; // @[Mux.scala 81:58]
  wire [7:0] _io_segout_T_29 = 4'hf == io_datain ? 8'h8e : _io_segout_T_27; // @[Mux.scala 81:58]
  assign io_segout = ~_io_segout_T_29; // @[bin2seg.scala 30:16]
endmodule
module keyboard_top(
  input        clock,
  input        reset,
  input        io_ps2_clk,
  input        io_ps2_data,
  output [7:0] io_segout_0,
  output [7:0] io_segout_1,
  output [7:0] io_segout_2,
  output [7:0] io_segout_3,
  output [7:0] io_segout_4,
  output [7:0] io_segout_5
);
  wire  getkey_clock; // @[keyboard_top.scala 17:22]
  wire  getkey_reset; // @[keyboard_top.scala 17:22]
  wire [7:0] getkey_io_num; // @[keyboard_top.scala 17:22]
  wire  getkey_io_ps2_clk; // @[keyboard_top.scala 17:22]
  wire  getkey_io_ps2_data; // @[keyboard_top.scala 17:22]
  wire [7:0] getkey_io_cnt; // @[keyboard_top.scala 17:22]
  wire [7:0] keyDecoder_io_datain; // @[keyboard_top.scala 21:26]
  wire [7:0] keyDecoder_io_key; // @[keyboard_top.scala 21:26]
  wire [7:0] bin2seg_0_io_segout; // @[keyboard_top.scala 24:35]
  wire [3:0] bin2seg_0_io_datain; // @[keyboard_top.scala 24:35]
  wire [7:0] bin2seg_1_io_segout; // @[keyboard_top.scala 24:35]
  wire [3:0] bin2seg_1_io_datain; // @[keyboard_top.scala 24:35]
  wire [7:0] bin2seg_2_io_segout; // @[keyboard_top.scala 24:35]
  wire [3:0] bin2seg_2_io_datain; // @[keyboard_top.scala 24:35]
  wire [7:0] bin2seg_3_io_segout; // @[keyboard_top.scala 24:35]
  wire [3:0] bin2seg_3_io_datain; // @[keyboard_top.scala 24:35]
  wire [7:0] bin2seg_4_io_segout; // @[keyboard_top.scala 24:35]
  wire [3:0] bin2seg_4_io_datain; // @[keyboard_top.scala 24:35]
  wire [7:0] bin2seg_5_io_segout; // @[keyboard_top.scala 24:35]
  wire [3:0] bin2seg_5_io_datain; // @[keyboard_top.scala 24:35]
  getkey getkey ( // @[keyboard_top.scala 17:22]
    .clock(getkey_clock),
    .reset(getkey_reset),
    .io_num(getkey_io_num),
    .io_ps2_clk(getkey_io_ps2_clk),
    .io_ps2_data(getkey_io_ps2_data),
    .io_cnt(getkey_io_cnt)
  );
  keyDecoder keyDecoder ( // @[keyboard_top.scala 21:26]
    .io_datain(keyDecoder_io_datain),
    .io_key(keyDecoder_io_key)
  );
  bin2seg bin2seg_0 ( // @[keyboard_top.scala 24:35]
    .io_segout(bin2seg_0_io_segout),
    .io_datain(bin2seg_0_io_datain)
  );
  bin2seg bin2seg_1 ( // @[keyboard_top.scala 24:35]
    .io_segout(bin2seg_1_io_segout),
    .io_datain(bin2seg_1_io_datain)
  );
  bin2seg bin2seg_2 ( // @[keyboard_top.scala 24:35]
    .io_segout(bin2seg_2_io_segout),
    .io_datain(bin2seg_2_io_datain)
  );
  bin2seg bin2seg_3 ( // @[keyboard_top.scala 24:35]
    .io_segout(bin2seg_3_io_segout),
    .io_datain(bin2seg_3_io_datain)
  );
  bin2seg bin2seg_4 ( // @[keyboard_top.scala 24:35]
    .io_segout(bin2seg_4_io_segout),
    .io_datain(bin2seg_4_io_datain)
  );
  bin2seg bin2seg_5 ( // @[keyboard_top.scala 24:35]
    .io_segout(bin2seg_5_io_segout),
    .io_datain(bin2seg_5_io_datain)
  );
  assign io_segout_0 = bin2seg_0_io_segout; // @[keyboard_top.scala 28:17]
  assign io_segout_1 = bin2seg_1_io_segout; // @[keyboard_top.scala 28:17]
  assign io_segout_2 = bin2seg_2_io_segout; // @[keyboard_top.scala 28:17]
  assign io_segout_3 = bin2seg_3_io_segout; // @[keyboard_top.scala 28:17]
  assign io_segout_4 = bin2seg_4_io_segout; // @[keyboard_top.scala 28:17]
  assign io_segout_5 = bin2seg_5_io_segout; // @[keyboard_top.scala 28:17]
  assign getkey_clock = clock;
  assign getkey_reset = reset;
  assign getkey_io_ps2_clk = io_ps2_clk; // @[keyboard_top.scala 18:20]
  assign getkey_io_ps2_data = io_ps2_data; // @[keyboard_top.scala 19:23]
  assign keyDecoder_io_datain = getkey_io_num; // @[keyboard_top.scala 22:24]
  assign bin2seg_0_io_datain = keyDecoder_io_key[3:0]; // @[keyboard_top.scala 25:34]
  assign bin2seg_1_io_datain = keyDecoder_io_key[7:4]; // @[keyboard_top.scala 25:57]
  assign bin2seg_2_io_datain = getkey_io_num[3:0]; // @[keyboard_top.scala 25:76]
  assign bin2seg_3_io_datain = getkey_io_num[7:4]; // @[keyboard_top.scala 25:96]
  assign bin2seg_4_io_datain = getkey_io_cnt[3:0]; // @[keyboard_top.scala 25:116]
  assign bin2seg_5_io_datain = getkey_io_cnt[7:4]; // @[keyboard_top.scala 25:135]
endmodule
