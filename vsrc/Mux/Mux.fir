circuit Mux :
  module Mux :
    input clock : Clock
    input reset : UInt<1>
    output io : { flip inputs : UInt<2>[4], flip sel : UInt<2>, out : UInt<2>}

    io.out <= io.inputs[0] @[mux.scala 12:10]
    node _T = eq(io.sel, UInt<1>("h0")) @[mux.scala 14:17]
    when _T : @[mux.scala 14:24]
      io.out <= io.inputs[0] @[mux.scala 15:13]
    node _T_1 = eq(io.sel, UInt<1>("h1")) @[mux.scala 14:17]
    when _T_1 : @[mux.scala 14:24]
      io.out <= io.inputs[1] @[mux.scala 15:13]
    node _T_2 = eq(io.sel, UInt<2>("h2")) @[mux.scala 14:17]
    when _T_2 : @[mux.scala 14:24]
      io.out <= io.inputs[2] @[mux.scala 15:13]
    node _T_3 = eq(io.sel, UInt<2>("h3")) @[mux.scala 14:17]
    when _T_3 : @[mux.scala 14:24]
      io.out <= io.inputs[3] @[mux.scala 15:13]

