circuit encoder :
  module encoder :
    input clock : Clock
    input reset : UInt<1>
    output io : { flip inputs : UInt<1>[8], flip en : UInt<1>, out : UInt<3>}

    io.out <= UInt<1>("h0") @[encoder.scala 14:10]
    when io.en : @[encoder.scala 15:12]
      io.out <= UInt<1>("h0") @[encoder.scala 16:10]
      when io.inputs[0] : @[encoder.scala 18:24]
        io.out <= UInt<1>("h0") @[encoder.scala 19:14]
      when io.inputs[1] : @[encoder.scala 18:24]
        io.out <= UInt<1>("h1") @[encoder.scala 19:14]
      when io.inputs[2] : @[encoder.scala 18:24]
        io.out <= UInt<2>("h2") @[encoder.scala 19:14]
      when io.inputs[3] : @[encoder.scala 18:24]
        io.out <= UInt<2>("h3") @[encoder.scala 19:14]
      when io.inputs[4] : @[encoder.scala 18:24]
        io.out <= UInt<3>("h4") @[encoder.scala 19:14]
      when io.inputs[5] : @[encoder.scala 18:24]
        io.out <= UInt<3>("h5") @[encoder.scala 19:14]
      when io.inputs[6] : @[encoder.scala 18:24]
        io.out <= UInt<3>("h6") @[encoder.scala 19:14]
      when io.inputs[7] : @[encoder.scala 18:24]
        io.out <= UInt<3>("h7") @[encoder.scala 19:14]

