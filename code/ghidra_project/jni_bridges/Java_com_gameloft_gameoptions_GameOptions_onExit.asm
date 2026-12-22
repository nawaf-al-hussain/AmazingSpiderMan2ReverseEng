; libtasm2.so JNI bridge (ARMv7 ARM)
; symbol: Java_com_gameloft_gameoptions_GameOptions_onExit
; va == file offset (R+E LOAD, base 0)

  0x0061a568  ldr        r3, [pc, #0x10]
  0x0061a56c  ldr        r3, [pc, r3]
  0x0061a570  ldr        r0, [r3]
  0x0061a574  cmp        r0, #0
  0x0061a578  bxeq       lr
