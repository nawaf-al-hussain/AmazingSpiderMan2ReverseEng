; libtasm2.so JNI bridge (ARMv7 ARM)
; symbol: Java_com_gameloft_glf_GL2JNILib_touchEvent
; va == file offset (R+E LOAD, base 0)

  0x00a759c8  mov        r0, r2
  0x00a759cc  mov        r1, r3
  0x00a759d0  ldm        sp, {r2, r3}
  0x00a759d4  b          #0xa75824
  0x00a759d8  ldr        r3, [pc, #0xac]
  0x00a759dc  add        r3, pc, r3
  0x00a759e0  ldr        r3, [r3, #4]
  0x00a759e4  cmp        r3, #0
  0x00a759e8  bxeq       lr
