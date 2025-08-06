circuit keyboard_top :
  extmodule ps2_keyboard :
    input ps2_clk : UInt<1>
    input ps2_data : UInt<1>
    output ready : UInt<1>
    input clk : Clock
    input clrn : UInt<1>
    input nextdata_n : UInt<1>
    output overflow : UInt<1>
    output data : UInt<8>
    defname = ps2_keyboard

  module getkey :
    input clock : Clock
    input reset : Reset
    output io : { num : UInt<8>, flip ps2_clk : UInt<1>, flip ps2_data : UInt<1>, cnt : UInt<8>}

    reg currentState : UInt<1>, clock with :
      reset => (reset, UInt<1>("h0")) @[getkey.scala 17:29]
    reg next_data_n : UInt<1>, clock with :
      reset => (reset, UInt<1>("h1")) @[getkey.scala 18:30]
    reg data : UInt<8>, clock with :
      reset => (reset, UInt<8>("h0")) @[getkey.scala 19:23]
    reg data1 : UInt<8>, clock with :
      reset => (reset, UInt<8>("h0")) @[getkey.scala 20:24]
    reg data_store : UInt<8>, clock with :
      reset => (reset, UInt<8>("h0")) @[getkey.scala 21:28]
    io.num <= data_store @[getkey.scala 23:11]
    reg count : UInt<8>, clock with :
      reset => (reset, UInt<8>("h0")) @[getkey.scala 25:23]
    io.cnt <= count @[getkey.scala 26:11]
    inst receiver of ps2_keyboard @[getkey.scala 28:25]
    receiver.data is invalid
    receiver.overflow is invalid
    receiver.nextdata_n is invalid
    receiver.clrn is invalid
    receiver.clk is invalid
    receiver.ready is invalid
    receiver.ps2_data is invalid
    receiver.ps2_clk is invalid
    receiver.clk <= clock @[getkey.scala 29:20]
    node _receiver_io_clrn_T = asUInt(reset) @[getkey.scala 30:31]
    node _receiver_io_clrn_T_1 = not(_receiver_io_clrn_T) @[getkey.scala 30:24]
    receiver.clrn <= _receiver_io_clrn_T_1 @[getkey.scala 30:21]
    receiver.nextdata_n <= next_data_n @[getkey.scala 31:27]
    receiver.ps2_clk <= io.ps2_clk @[getkey.scala 32:24]
    receiver.ps2_data <= io.ps2_data @[getkey.scala 33:25]
    node _T = eq(UInt<1>("h0"), currentState) @[getkey.scala 36:23]
    when _T : @[getkey.scala 36:23]
      when receiver.ready : @[getkey.scala 38:30]
        currentState <= UInt<1>("h1") @[getkey.scala 39:22]
    else :
      node _T_1 = eq(UInt<1>("h1"), currentState) @[getkey.scala 36:23]
      when _T_1 : @[getkey.scala 36:23]
        node _T_2 = eq(data1, UInt<8>("hf0")) @[getkey.scala 44:17]
        node _T_3 = eq(data, data_store) @[getkey.scala 44:36]
        node _T_4 = and(_T_2, _T_3) @[getkey.scala 44:28]
        when _T_4 : @[getkey.scala 44:51]
          currentState <= UInt<1>("h0") @[getkey.scala 45:22]
    node _T_5 = eq(currentState, UInt<1>("h0")) @[getkey.scala 50:20]
    when _T_5 : @[getkey.scala 50:30]
      data_store <= UInt<1>("h0") @[getkey.scala 51:16]
      data <= UInt<1>("h0") @[getkey.scala 52:10]
      data1 <= UInt<1>("h0") @[getkey.scala 53:11]
    else :
      node _T_6 = bits(next_data_n, 0, 0) @[getkey.scala 55:43]
      node _T_7 = and(receiver.ready, _T_6) @[getkey.scala 55:28]
      when _T_7 : @[getkey.scala 55:50]
        next_data_n <= UInt<1>("h0") @[getkey.scala 56:19]
      else :
        node _T_8 = eq(next_data_n, UInt<1>("h0")) @[getkey.scala 57:17]
        node _T_9 = and(_T_8, receiver.ready) @[getkey.scala 57:31]
        when _T_9 : @[getkey.scala 57:52]
          data1 <= data @[getkey.scala 58:13]
          data <= receiver.data @[getkey.scala 59:12]
          next_data_n <= UInt<1>("h1") @[getkey.scala 60:19]
      node _T_10 = eq(data1, UInt<8>("hf0")) @[getkey.scala 62:15]
      node _T_11 = eq(data, data_store) @[getkey.scala 62:34]
      node _T_12 = and(_T_10, _T_11) @[getkey.scala 62:26]
      when _T_12 : @[getkey.scala 62:49]
        node _count_T = add(count, UInt<1>("h1")) @[getkey.scala 63:22]
        node _count_T_1 = tail(_count_T, 1) @[getkey.scala 63:22]
        count <= _count_T_1 @[getkey.scala 63:13]
      node _T_13 = eq(data_store, UInt<1>("h0")) @[getkey.scala 65:21]
      node _T_14 = neq(data, UInt<1>("h0")) @[getkey.scala 65:36]
      node _T_15 = and(_T_13, _T_14) @[getkey.scala 65:29]
      when _T_15 : @[getkey.scala 65:44]
        data_store <= data @[getkey.scala 66:18]

  module keyDecoder :
    input clock : Clock
    input reset : Reset
    output io : { flip datain : UInt<8>, key : UInt<8>}

    node _io_key_T = eq(UInt<4>("hb"), io.datain) @[Mux.scala 81:61]
    node _io_key_T_1 = mux(_io_key_T, UInt<6>("h30"), UInt<1>("h0")) @[Mux.scala 81:58]
    node _io_key_T_2 = eq(UInt<2>("h2"), io.datain) @[Mux.scala 81:61]
    node _io_key_T_3 = mux(_io_key_T_2, UInt<6>("h31"), _io_key_T_1) @[Mux.scala 81:58]
    node _io_key_T_4 = eq(UInt<2>("h3"), io.datain) @[Mux.scala 81:61]
    node _io_key_T_5 = mux(_io_key_T_4, UInt<6>("h32"), _io_key_T_3) @[Mux.scala 81:58]
    node _io_key_T_6 = eq(UInt<3>("h4"), io.datain) @[Mux.scala 81:61]
    node _io_key_T_7 = mux(_io_key_T_6, UInt<6>("h33"), _io_key_T_5) @[Mux.scala 81:58]
    node _io_key_T_8 = eq(UInt<3>("h5"), io.datain) @[Mux.scala 81:61]
    node _io_key_T_9 = mux(_io_key_T_8, UInt<6>("h34"), _io_key_T_7) @[Mux.scala 81:58]
    node _io_key_T_10 = eq(UInt<3>("h6"), io.datain) @[Mux.scala 81:61]
    node _io_key_T_11 = mux(_io_key_T_10, UInt<6>("h35"), _io_key_T_9) @[Mux.scala 81:58]
    node _io_key_T_12 = eq(UInt<3>("h7"), io.datain) @[Mux.scala 81:61]
    node _io_key_T_13 = mux(_io_key_T_12, UInt<6>("h36"), _io_key_T_11) @[Mux.scala 81:58]
    node _io_key_T_14 = eq(UInt<4>("h8"), io.datain) @[Mux.scala 81:61]
    node _io_key_T_15 = mux(_io_key_T_14, UInt<6>("h37"), _io_key_T_13) @[Mux.scala 81:58]
    node _io_key_T_16 = eq(UInt<4>("h9"), io.datain) @[Mux.scala 81:61]
    node _io_key_T_17 = mux(_io_key_T_16, UInt<6>("h38"), _io_key_T_15) @[Mux.scala 81:58]
    node _io_key_T_18 = eq(UInt<4>("ha"), io.datain) @[Mux.scala 81:61]
    node _io_key_T_19 = mux(_io_key_T_18, UInt<6>("h39"), _io_key_T_17) @[Mux.scala 81:58]
    node _io_key_T_20 = eq(UInt<5>("h1c"), io.datain) @[Mux.scala 81:61]
    node _io_key_T_21 = mux(_io_key_T_20, UInt<7>("h61"), _io_key_T_19) @[Mux.scala 81:58]
    node _io_key_T_22 = eq(UInt<6>("h32"), io.datain) @[Mux.scala 81:61]
    node _io_key_T_23 = mux(_io_key_T_22, UInt<7>("h62"), _io_key_T_21) @[Mux.scala 81:58]
    node _io_key_T_24 = eq(UInt<6>("h21"), io.datain) @[Mux.scala 81:61]
    node _io_key_T_25 = mux(_io_key_T_24, UInt<7>("h63"), _io_key_T_23) @[Mux.scala 81:58]
    node _io_key_T_26 = eq(UInt<6>("h23"), io.datain) @[Mux.scala 81:61]
    node _io_key_T_27 = mux(_io_key_T_26, UInt<7>("h64"), _io_key_T_25) @[Mux.scala 81:58]
    node _io_key_T_28 = eq(UInt<6>("h24"), io.datain) @[Mux.scala 81:61]
    node _io_key_T_29 = mux(_io_key_T_28, UInt<7>("h65"), _io_key_T_27) @[Mux.scala 81:58]
    node _io_key_T_30 = eq(UInt<6>("h2b"), io.datain) @[Mux.scala 81:61]
    node _io_key_T_31 = mux(_io_key_T_30, UInt<7>("h66"), _io_key_T_29) @[Mux.scala 81:58]
    node _io_key_T_32 = eq(UInt<6>("h34"), io.datain) @[Mux.scala 81:61]
    node _io_key_T_33 = mux(_io_key_T_32, UInt<7>("h67"), _io_key_T_31) @[Mux.scala 81:58]
    node _io_key_T_34 = eq(UInt<6>("h33"), io.datain) @[Mux.scala 81:61]
    node _io_key_T_35 = mux(_io_key_T_34, UInt<7>("h68"), _io_key_T_33) @[Mux.scala 81:58]
    node _io_key_T_36 = eq(UInt<7>("h43"), io.datain) @[Mux.scala 81:61]
    node _io_key_T_37 = mux(_io_key_T_36, UInt<7>("h69"), _io_key_T_35) @[Mux.scala 81:58]
    node _io_key_T_38 = eq(UInt<6>("h3b"), io.datain) @[Mux.scala 81:61]
    node _io_key_T_39 = mux(_io_key_T_38, UInt<7>("h6a"), _io_key_T_37) @[Mux.scala 81:58]
    node _io_key_T_40 = eq(UInt<7>("h42"), io.datain) @[Mux.scala 81:61]
    node _io_key_T_41 = mux(_io_key_T_40, UInt<7>("h6b"), _io_key_T_39) @[Mux.scala 81:58]
    node _io_key_T_42 = eq(UInt<7>("h4b"), io.datain) @[Mux.scala 81:61]
    node _io_key_T_43 = mux(_io_key_T_42, UInt<7>("h6c"), _io_key_T_41) @[Mux.scala 81:58]
    node _io_key_T_44 = eq(UInt<6>("h3a"), io.datain) @[Mux.scala 81:61]
    node _io_key_T_45 = mux(_io_key_T_44, UInt<7>("h6d"), _io_key_T_43) @[Mux.scala 81:58]
    node _io_key_T_46 = eq(UInt<6>("h31"), io.datain) @[Mux.scala 81:61]
    node _io_key_T_47 = mux(_io_key_T_46, UInt<7>("h6e"), _io_key_T_45) @[Mux.scala 81:58]
    node _io_key_T_48 = eq(UInt<7>("h44"), io.datain) @[Mux.scala 81:61]
    node _io_key_T_49 = mux(_io_key_T_48, UInt<7>("h6f"), _io_key_T_47) @[Mux.scala 81:58]
    node _io_key_T_50 = eq(UInt<7>("h4d"), io.datain) @[Mux.scala 81:61]
    node _io_key_T_51 = mux(_io_key_T_50, UInt<7>("h70"), _io_key_T_49) @[Mux.scala 81:58]
    node _io_key_T_52 = eq(UInt<5>("h15"), io.datain) @[Mux.scala 81:61]
    node _io_key_T_53 = mux(_io_key_T_52, UInt<7>("h71"), _io_key_T_51) @[Mux.scala 81:58]
    node _io_key_T_54 = eq(UInt<6>("h2d"), io.datain) @[Mux.scala 81:61]
    node _io_key_T_55 = mux(_io_key_T_54, UInt<7>("h72"), _io_key_T_53) @[Mux.scala 81:58]
    node _io_key_T_56 = eq(UInt<5>("h1b"), io.datain) @[Mux.scala 81:61]
    node _io_key_T_57 = mux(_io_key_T_56, UInt<7>("h73"), _io_key_T_55) @[Mux.scala 81:58]
    node _io_key_T_58 = eq(UInt<6>("h2c"), io.datain) @[Mux.scala 81:61]
    node _io_key_T_59 = mux(_io_key_T_58, UInt<7>("h74"), _io_key_T_57) @[Mux.scala 81:58]
    node _io_key_T_60 = eq(UInt<6>("h3c"), io.datain) @[Mux.scala 81:61]
    node _io_key_T_61 = mux(_io_key_T_60, UInt<7>("h75"), _io_key_T_59) @[Mux.scala 81:58]
    node _io_key_T_62 = eq(UInt<6>("h2a"), io.datain) @[Mux.scala 81:61]
    node _io_key_T_63 = mux(_io_key_T_62, UInt<7>("h76"), _io_key_T_61) @[Mux.scala 81:58]
    node _io_key_T_64 = eq(UInt<5>("h1d"), io.datain) @[Mux.scala 81:61]
    node _io_key_T_65 = mux(_io_key_T_64, UInt<7>("h77"), _io_key_T_63) @[Mux.scala 81:58]
    node _io_key_T_66 = eq(UInt<6>("h22"), io.datain) @[Mux.scala 81:61]
    node _io_key_T_67 = mux(_io_key_T_66, UInt<7>("h78"), _io_key_T_65) @[Mux.scala 81:58]
    node _io_key_T_68 = eq(UInt<6>("h35"), io.datain) @[Mux.scala 81:61]
    node _io_key_T_69 = mux(_io_key_T_68, UInt<7>("h79"), _io_key_T_67) @[Mux.scala 81:58]
    node _io_key_T_70 = eq(UInt<5>("h1a"), io.datain) @[Mux.scala 81:61]
    node _io_key_T_71 = mux(_io_key_T_70, UInt<7>("h7a"), _io_key_T_69) @[Mux.scala 81:58]
    io.key <= _io_key_T_71 @[keyDecoder.scala 53:10]

  module bin2seg :
    input clock : Clock
    input reset : Reset
    output io : { segout : UInt<8>, flip datain : UInt<4>}

    node _io_segout_T = eq(UInt<1>("h1"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_1 = mux(_io_segout_T, UInt<7>("h60"), UInt<8>("hfd")) @[Mux.scala 81:58]
    node _io_segout_T_2 = eq(UInt<2>("h2"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_3 = mux(_io_segout_T_2, UInt<8>("hda"), _io_segout_T_1) @[Mux.scala 81:58]
    node _io_segout_T_4 = eq(UInt<2>("h3"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_5 = mux(_io_segout_T_4, UInt<8>("hf2"), _io_segout_T_3) @[Mux.scala 81:58]
    node _io_segout_T_6 = eq(UInt<3>("h4"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_7 = mux(_io_segout_T_6, UInt<7>("h66"), _io_segout_T_5) @[Mux.scala 81:58]
    node _io_segout_T_8 = eq(UInt<3>("h5"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_9 = mux(_io_segout_T_8, UInt<8>("hb6"), _io_segout_T_7) @[Mux.scala 81:58]
    node _io_segout_T_10 = eq(UInt<3>("h6"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_11 = mux(_io_segout_T_10, UInt<8>("hbe"), _io_segout_T_9) @[Mux.scala 81:58]
    node _io_segout_T_12 = eq(UInt<3>("h7"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_13 = mux(_io_segout_T_12, UInt<8>("he0"), _io_segout_T_11) @[Mux.scala 81:58]
    node _io_segout_T_14 = eq(UInt<4>("h8"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_15 = mux(_io_segout_T_14, UInt<8>("hfe"), _io_segout_T_13) @[Mux.scala 81:58]
    node _io_segout_T_16 = eq(UInt<4>("h9"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_17 = mux(_io_segout_T_16, UInt<8>("hf6"), _io_segout_T_15) @[Mux.scala 81:58]
    node _io_segout_T_18 = eq(UInt<4>("ha"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_19 = mux(_io_segout_T_18, UInt<8>("hee"), _io_segout_T_17) @[Mux.scala 81:58]
    node _io_segout_T_20 = eq(UInt<4>("hb"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_21 = mux(_io_segout_T_20, UInt<6>("h3e"), _io_segout_T_19) @[Mux.scala 81:58]
    node _io_segout_T_22 = eq(UInt<4>("hc"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_23 = mux(_io_segout_T_22, UInt<8>("h9c"), _io_segout_T_21) @[Mux.scala 81:58]
    node _io_segout_T_24 = eq(UInt<4>("hd"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_25 = mux(_io_segout_T_24, UInt<7>("h7a"), _io_segout_T_23) @[Mux.scala 81:58]
    node _io_segout_T_26 = eq(UInt<4>("he"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_27 = mux(_io_segout_T_26, UInt<8>("h9e"), _io_segout_T_25) @[Mux.scala 81:58]
    node _io_segout_T_28 = eq(UInt<4>("hf"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_29 = mux(_io_segout_T_28, UInt<8>("h8e"), _io_segout_T_27) @[Mux.scala 81:58]
    node _io_segout_T_30 = not(_io_segout_T_29) @[bin2seg.scala 30:16]
    io.segout <= _io_segout_T_30 @[bin2seg.scala 30:13]

  module bin2seg_1 :
    input clock : Clock
    input reset : Reset
    output io : { segout : UInt<8>, flip datain : UInt<4>}

    node _io_segout_T = eq(UInt<1>("h1"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_1 = mux(_io_segout_T, UInt<7>("h60"), UInt<8>("hfd")) @[Mux.scala 81:58]
    node _io_segout_T_2 = eq(UInt<2>("h2"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_3 = mux(_io_segout_T_2, UInt<8>("hda"), _io_segout_T_1) @[Mux.scala 81:58]
    node _io_segout_T_4 = eq(UInt<2>("h3"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_5 = mux(_io_segout_T_4, UInt<8>("hf2"), _io_segout_T_3) @[Mux.scala 81:58]
    node _io_segout_T_6 = eq(UInt<3>("h4"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_7 = mux(_io_segout_T_6, UInt<7>("h66"), _io_segout_T_5) @[Mux.scala 81:58]
    node _io_segout_T_8 = eq(UInt<3>("h5"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_9 = mux(_io_segout_T_8, UInt<8>("hb6"), _io_segout_T_7) @[Mux.scala 81:58]
    node _io_segout_T_10 = eq(UInt<3>("h6"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_11 = mux(_io_segout_T_10, UInt<8>("hbe"), _io_segout_T_9) @[Mux.scala 81:58]
    node _io_segout_T_12 = eq(UInt<3>("h7"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_13 = mux(_io_segout_T_12, UInt<8>("he0"), _io_segout_T_11) @[Mux.scala 81:58]
    node _io_segout_T_14 = eq(UInt<4>("h8"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_15 = mux(_io_segout_T_14, UInt<8>("hfe"), _io_segout_T_13) @[Mux.scala 81:58]
    node _io_segout_T_16 = eq(UInt<4>("h9"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_17 = mux(_io_segout_T_16, UInt<8>("hf6"), _io_segout_T_15) @[Mux.scala 81:58]
    node _io_segout_T_18 = eq(UInt<4>("ha"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_19 = mux(_io_segout_T_18, UInt<8>("hee"), _io_segout_T_17) @[Mux.scala 81:58]
    node _io_segout_T_20 = eq(UInt<4>("hb"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_21 = mux(_io_segout_T_20, UInt<6>("h3e"), _io_segout_T_19) @[Mux.scala 81:58]
    node _io_segout_T_22 = eq(UInt<4>("hc"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_23 = mux(_io_segout_T_22, UInt<8>("h9c"), _io_segout_T_21) @[Mux.scala 81:58]
    node _io_segout_T_24 = eq(UInt<4>("hd"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_25 = mux(_io_segout_T_24, UInt<7>("h7a"), _io_segout_T_23) @[Mux.scala 81:58]
    node _io_segout_T_26 = eq(UInt<4>("he"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_27 = mux(_io_segout_T_26, UInt<8>("h9e"), _io_segout_T_25) @[Mux.scala 81:58]
    node _io_segout_T_28 = eq(UInt<4>("hf"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_29 = mux(_io_segout_T_28, UInt<8>("h8e"), _io_segout_T_27) @[Mux.scala 81:58]
    node _io_segout_T_30 = not(_io_segout_T_29) @[bin2seg.scala 30:16]
    io.segout <= _io_segout_T_30 @[bin2seg.scala 30:13]

  module bin2seg_2 :
    input clock : Clock
    input reset : Reset
    output io : { segout : UInt<8>, flip datain : UInt<4>}

    node _io_segout_T = eq(UInt<1>("h1"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_1 = mux(_io_segout_T, UInt<7>("h60"), UInt<8>("hfd")) @[Mux.scala 81:58]
    node _io_segout_T_2 = eq(UInt<2>("h2"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_3 = mux(_io_segout_T_2, UInt<8>("hda"), _io_segout_T_1) @[Mux.scala 81:58]
    node _io_segout_T_4 = eq(UInt<2>("h3"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_5 = mux(_io_segout_T_4, UInt<8>("hf2"), _io_segout_T_3) @[Mux.scala 81:58]
    node _io_segout_T_6 = eq(UInt<3>("h4"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_7 = mux(_io_segout_T_6, UInt<7>("h66"), _io_segout_T_5) @[Mux.scala 81:58]
    node _io_segout_T_8 = eq(UInt<3>("h5"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_9 = mux(_io_segout_T_8, UInt<8>("hb6"), _io_segout_T_7) @[Mux.scala 81:58]
    node _io_segout_T_10 = eq(UInt<3>("h6"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_11 = mux(_io_segout_T_10, UInt<8>("hbe"), _io_segout_T_9) @[Mux.scala 81:58]
    node _io_segout_T_12 = eq(UInt<3>("h7"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_13 = mux(_io_segout_T_12, UInt<8>("he0"), _io_segout_T_11) @[Mux.scala 81:58]
    node _io_segout_T_14 = eq(UInt<4>("h8"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_15 = mux(_io_segout_T_14, UInt<8>("hfe"), _io_segout_T_13) @[Mux.scala 81:58]
    node _io_segout_T_16 = eq(UInt<4>("h9"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_17 = mux(_io_segout_T_16, UInt<8>("hf6"), _io_segout_T_15) @[Mux.scala 81:58]
    node _io_segout_T_18 = eq(UInt<4>("ha"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_19 = mux(_io_segout_T_18, UInt<8>("hee"), _io_segout_T_17) @[Mux.scala 81:58]
    node _io_segout_T_20 = eq(UInt<4>("hb"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_21 = mux(_io_segout_T_20, UInt<6>("h3e"), _io_segout_T_19) @[Mux.scala 81:58]
    node _io_segout_T_22 = eq(UInt<4>("hc"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_23 = mux(_io_segout_T_22, UInt<8>("h9c"), _io_segout_T_21) @[Mux.scala 81:58]
    node _io_segout_T_24 = eq(UInt<4>("hd"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_25 = mux(_io_segout_T_24, UInt<7>("h7a"), _io_segout_T_23) @[Mux.scala 81:58]
    node _io_segout_T_26 = eq(UInt<4>("he"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_27 = mux(_io_segout_T_26, UInt<8>("h9e"), _io_segout_T_25) @[Mux.scala 81:58]
    node _io_segout_T_28 = eq(UInt<4>("hf"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_29 = mux(_io_segout_T_28, UInt<8>("h8e"), _io_segout_T_27) @[Mux.scala 81:58]
    node _io_segout_T_30 = not(_io_segout_T_29) @[bin2seg.scala 30:16]
    io.segout <= _io_segout_T_30 @[bin2seg.scala 30:13]

  module bin2seg_3 :
    input clock : Clock
    input reset : Reset
    output io : { segout : UInt<8>, flip datain : UInt<4>}

    node _io_segout_T = eq(UInt<1>("h1"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_1 = mux(_io_segout_T, UInt<7>("h60"), UInt<8>("hfd")) @[Mux.scala 81:58]
    node _io_segout_T_2 = eq(UInt<2>("h2"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_3 = mux(_io_segout_T_2, UInt<8>("hda"), _io_segout_T_1) @[Mux.scala 81:58]
    node _io_segout_T_4 = eq(UInt<2>("h3"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_5 = mux(_io_segout_T_4, UInt<8>("hf2"), _io_segout_T_3) @[Mux.scala 81:58]
    node _io_segout_T_6 = eq(UInt<3>("h4"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_7 = mux(_io_segout_T_6, UInt<7>("h66"), _io_segout_T_5) @[Mux.scala 81:58]
    node _io_segout_T_8 = eq(UInt<3>("h5"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_9 = mux(_io_segout_T_8, UInt<8>("hb6"), _io_segout_T_7) @[Mux.scala 81:58]
    node _io_segout_T_10 = eq(UInt<3>("h6"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_11 = mux(_io_segout_T_10, UInt<8>("hbe"), _io_segout_T_9) @[Mux.scala 81:58]
    node _io_segout_T_12 = eq(UInt<3>("h7"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_13 = mux(_io_segout_T_12, UInt<8>("he0"), _io_segout_T_11) @[Mux.scala 81:58]
    node _io_segout_T_14 = eq(UInt<4>("h8"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_15 = mux(_io_segout_T_14, UInt<8>("hfe"), _io_segout_T_13) @[Mux.scala 81:58]
    node _io_segout_T_16 = eq(UInt<4>("h9"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_17 = mux(_io_segout_T_16, UInt<8>("hf6"), _io_segout_T_15) @[Mux.scala 81:58]
    node _io_segout_T_18 = eq(UInt<4>("ha"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_19 = mux(_io_segout_T_18, UInt<8>("hee"), _io_segout_T_17) @[Mux.scala 81:58]
    node _io_segout_T_20 = eq(UInt<4>("hb"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_21 = mux(_io_segout_T_20, UInt<6>("h3e"), _io_segout_T_19) @[Mux.scala 81:58]
    node _io_segout_T_22 = eq(UInt<4>("hc"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_23 = mux(_io_segout_T_22, UInt<8>("h9c"), _io_segout_T_21) @[Mux.scala 81:58]
    node _io_segout_T_24 = eq(UInt<4>("hd"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_25 = mux(_io_segout_T_24, UInt<7>("h7a"), _io_segout_T_23) @[Mux.scala 81:58]
    node _io_segout_T_26 = eq(UInt<4>("he"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_27 = mux(_io_segout_T_26, UInt<8>("h9e"), _io_segout_T_25) @[Mux.scala 81:58]
    node _io_segout_T_28 = eq(UInt<4>("hf"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_29 = mux(_io_segout_T_28, UInt<8>("h8e"), _io_segout_T_27) @[Mux.scala 81:58]
    node _io_segout_T_30 = not(_io_segout_T_29) @[bin2seg.scala 30:16]
    io.segout <= _io_segout_T_30 @[bin2seg.scala 30:13]

  module bin2seg_4 :
    input clock : Clock
    input reset : Reset
    output io : { segout : UInt<8>, flip datain : UInt<4>}

    node _io_segout_T = eq(UInt<1>("h1"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_1 = mux(_io_segout_T, UInt<7>("h60"), UInt<8>("hfd")) @[Mux.scala 81:58]
    node _io_segout_T_2 = eq(UInt<2>("h2"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_3 = mux(_io_segout_T_2, UInt<8>("hda"), _io_segout_T_1) @[Mux.scala 81:58]
    node _io_segout_T_4 = eq(UInt<2>("h3"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_5 = mux(_io_segout_T_4, UInt<8>("hf2"), _io_segout_T_3) @[Mux.scala 81:58]
    node _io_segout_T_6 = eq(UInt<3>("h4"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_7 = mux(_io_segout_T_6, UInt<7>("h66"), _io_segout_T_5) @[Mux.scala 81:58]
    node _io_segout_T_8 = eq(UInt<3>("h5"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_9 = mux(_io_segout_T_8, UInt<8>("hb6"), _io_segout_T_7) @[Mux.scala 81:58]
    node _io_segout_T_10 = eq(UInt<3>("h6"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_11 = mux(_io_segout_T_10, UInt<8>("hbe"), _io_segout_T_9) @[Mux.scala 81:58]
    node _io_segout_T_12 = eq(UInt<3>("h7"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_13 = mux(_io_segout_T_12, UInt<8>("he0"), _io_segout_T_11) @[Mux.scala 81:58]
    node _io_segout_T_14 = eq(UInt<4>("h8"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_15 = mux(_io_segout_T_14, UInt<8>("hfe"), _io_segout_T_13) @[Mux.scala 81:58]
    node _io_segout_T_16 = eq(UInt<4>("h9"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_17 = mux(_io_segout_T_16, UInt<8>("hf6"), _io_segout_T_15) @[Mux.scala 81:58]
    node _io_segout_T_18 = eq(UInt<4>("ha"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_19 = mux(_io_segout_T_18, UInt<8>("hee"), _io_segout_T_17) @[Mux.scala 81:58]
    node _io_segout_T_20 = eq(UInt<4>("hb"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_21 = mux(_io_segout_T_20, UInt<6>("h3e"), _io_segout_T_19) @[Mux.scala 81:58]
    node _io_segout_T_22 = eq(UInt<4>("hc"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_23 = mux(_io_segout_T_22, UInt<8>("h9c"), _io_segout_T_21) @[Mux.scala 81:58]
    node _io_segout_T_24 = eq(UInt<4>("hd"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_25 = mux(_io_segout_T_24, UInt<7>("h7a"), _io_segout_T_23) @[Mux.scala 81:58]
    node _io_segout_T_26 = eq(UInt<4>("he"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_27 = mux(_io_segout_T_26, UInt<8>("h9e"), _io_segout_T_25) @[Mux.scala 81:58]
    node _io_segout_T_28 = eq(UInt<4>("hf"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_29 = mux(_io_segout_T_28, UInt<8>("h8e"), _io_segout_T_27) @[Mux.scala 81:58]
    node _io_segout_T_30 = not(_io_segout_T_29) @[bin2seg.scala 30:16]
    io.segout <= _io_segout_T_30 @[bin2seg.scala 30:13]

  module bin2seg_5 :
    input clock : Clock
    input reset : Reset
    output io : { segout : UInt<8>, flip datain : UInt<4>}

    node _io_segout_T = eq(UInt<1>("h1"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_1 = mux(_io_segout_T, UInt<7>("h60"), UInt<8>("hfd")) @[Mux.scala 81:58]
    node _io_segout_T_2 = eq(UInt<2>("h2"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_3 = mux(_io_segout_T_2, UInt<8>("hda"), _io_segout_T_1) @[Mux.scala 81:58]
    node _io_segout_T_4 = eq(UInt<2>("h3"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_5 = mux(_io_segout_T_4, UInt<8>("hf2"), _io_segout_T_3) @[Mux.scala 81:58]
    node _io_segout_T_6 = eq(UInt<3>("h4"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_7 = mux(_io_segout_T_6, UInt<7>("h66"), _io_segout_T_5) @[Mux.scala 81:58]
    node _io_segout_T_8 = eq(UInt<3>("h5"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_9 = mux(_io_segout_T_8, UInt<8>("hb6"), _io_segout_T_7) @[Mux.scala 81:58]
    node _io_segout_T_10 = eq(UInt<3>("h6"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_11 = mux(_io_segout_T_10, UInt<8>("hbe"), _io_segout_T_9) @[Mux.scala 81:58]
    node _io_segout_T_12 = eq(UInt<3>("h7"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_13 = mux(_io_segout_T_12, UInt<8>("he0"), _io_segout_T_11) @[Mux.scala 81:58]
    node _io_segout_T_14 = eq(UInt<4>("h8"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_15 = mux(_io_segout_T_14, UInt<8>("hfe"), _io_segout_T_13) @[Mux.scala 81:58]
    node _io_segout_T_16 = eq(UInt<4>("h9"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_17 = mux(_io_segout_T_16, UInt<8>("hf6"), _io_segout_T_15) @[Mux.scala 81:58]
    node _io_segout_T_18 = eq(UInt<4>("ha"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_19 = mux(_io_segout_T_18, UInt<8>("hee"), _io_segout_T_17) @[Mux.scala 81:58]
    node _io_segout_T_20 = eq(UInt<4>("hb"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_21 = mux(_io_segout_T_20, UInt<6>("h3e"), _io_segout_T_19) @[Mux.scala 81:58]
    node _io_segout_T_22 = eq(UInt<4>("hc"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_23 = mux(_io_segout_T_22, UInt<8>("h9c"), _io_segout_T_21) @[Mux.scala 81:58]
    node _io_segout_T_24 = eq(UInt<4>("hd"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_25 = mux(_io_segout_T_24, UInt<7>("h7a"), _io_segout_T_23) @[Mux.scala 81:58]
    node _io_segout_T_26 = eq(UInt<4>("he"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_27 = mux(_io_segout_T_26, UInt<8>("h9e"), _io_segout_T_25) @[Mux.scala 81:58]
    node _io_segout_T_28 = eq(UInt<4>("hf"), io.datain) @[Mux.scala 81:61]
    node _io_segout_T_29 = mux(_io_segout_T_28, UInt<8>("h8e"), _io_segout_T_27) @[Mux.scala 81:58]
    node _io_segout_T_30 = not(_io_segout_T_29) @[bin2seg.scala 30:16]
    io.segout <= _io_segout_T_30 @[bin2seg.scala 30:13]

  module keyboard_top :
    input clock : Clock
    input reset : UInt<1>
    output io : { flip ps2_clk : UInt<1>, flip ps2_data : UInt<1>, segout : UInt<8>[6]}

    inst getkey of getkey @[keyboard_top.scala 17:22]
    getkey.clock <= clock
    getkey.reset <= reset
    getkey.io.ps2_clk <= io.ps2_clk @[keyboard_top.scala 18:20]
    getkey.io.ps2_data <= io.ps2_data @[keyboard_top.scala 19:23]
    inst keyDecoder of keyDecoder @[keyboard_top.scala 21:26]
    keyDecoder.clock <= clock
    keyDecoder.reset <= reset
    keyDecoder.io.datain <= getkey.io.num @[keyboard_top.scala 22:24]
    inst bin2seg_0 of bin2seg @[keyboard_top.scala 24:35]
    bin2seg_0.clock <= clock
    bin2seg_0.reset <= reset
    inst bin2seg_1 of bin2seg_1 @[keyboard_top.scala 24:35]
    bin2seg_1.clock <= clock
    bin2seg_1.reset <= reset
    inst bin2seg_2 of bin2seg_2 @[keyboard_top.scala 24:35]
    bin2seg_2.clock <= clock
    bin2seg_2.reset <= reset
    inst bin2seg_3 of bin2seg_3 @[keyboard_top.scala 24:35]
    bin2seg_3.clock <= clock
    bin2seg_3.reset <= reset
    inst bin2seg_4 of bin2seg_4 @[keyboard_top.scala 24:35]
    bin2seg_4.clock <= clock
    bin2seg_4.reset <= reset
    inst bin2seg_5 of bin2seg_5 @[keyboard_top.scala 24:35]
    bin2seg_5.clock <= clock
    bin2seg_5.reset <= reset
    node din_0 = bits(keyDecoder.io.key, 3, 0) @[keyboard_top.scala 25:34]
    node din_1 = bits(keyDecoder.io.key, 7, 4) @[keyboard_top.scala 25:57]
    node din_2 = bits(getkey.io.num, 3, 0) @[keyboard_top.scala 25:76]
    node din_3 = bits(getkey.io.num, 7, 4) @[keyboard_top.scala 25:96]
    node din_4 = bits(getkey.io.cnt, 3, 0) @[keyboard_top.scala 25:116]
    node din_5 = bits(getkey.io.cnt, 7, 4) @[keyboard_top.scala 25:135]
    io.segout[0] <= bin2seg_0.io.segout @[keyboard_top.scala 28:17]
    bin2seg_0.io.datain <= din_0 @[keyboard_top.scala 29:26]
    io.segout[1] <= bin2seg_1.io.segout @[keyboard_top.scala 28:17]
    bin2seg_1.io.datain <= din_1 @[keyboard_top.scala 29:26]
    io.segout[2] <= bin2seg_2.io.segout @[keyboard_top.scala 28:17]
    bin2seg_2.io.datain <= din_2 @[keyboard_top.scala 29:26]
    io.segout[3] <= bin2seg_3.io.segout @[keyboard_top.scala 28:17]
    bin2seg_3.io.datain <= din_3 @[keyboard_top.scala 29:26]
    io.segout[4] <= bin2seg_4.io.segout @[keyboard_top.scala 28:17]
    bin2seg_4.io.datain <= din_4 @[keyboard_top.scala 29:26]
    io.segout[5] <= bin2seg_5.io.segout @[keyboard_top.scala 28:17]
    bin2seg_5.io.datain <= din_5 @[keyboard_top.scala 29:26]

