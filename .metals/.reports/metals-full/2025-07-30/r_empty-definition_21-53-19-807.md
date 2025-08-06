error id: file://<WORKSPACE>/circuit_ex/src/main/scala/Mux/mux.scala:`<none>`.
file://<WORKSPACE>/circuit_ex/src/main/scala/Mux/mux.scala
empty definition using pc, found symbol in pc: `<none>`.
empty definition using semanticdb
empty definition using fallback
non-local guesses:
	 -chisel3/ChiselStage#
	 -chisel3/util/ChiselStage#
	 -ChiselStage#
	 -scala/Predef.ChiselStage#
offset: 488
uri: file://<WORKSPACE>/circuit_ex/src/main/scala/Mux/mux.scala
text:
```scala
package Mux

import chisel3._
import chisel3.util._
import chisel3.stage.ChiselGeneratorAnnotation
class Mux[T <: Data](n: Int, width: Int) extends Module {
  val io = IO(new Bundle {
    val inputs = Input(Vec(n, UInt(width.W)))
    val sel = Input(UInt(log2Ceil(n).W))
    val out = Output(UInt(width.W))
  })
  io.out := io.inputs(0)
  for (i <- 0 until n){
    when(io.sel ===i.U){
      io.out:= io.inputs(i)
    }
  }
}

object MuxGenerator extends App {
  new (chisel3.stage.Chisel@@Stage).execute(Array("--target-dir","../vsrc/Mux", "--emission-options", "disableMemRandomization,disableRegisterRandomization")
    ,Seq(ChiselGeneratorAnnotation(()=>new Mux(4,2))))
}

```


#### Short summary: 

empty definition using pc, found symbol in pc: `<none>`.