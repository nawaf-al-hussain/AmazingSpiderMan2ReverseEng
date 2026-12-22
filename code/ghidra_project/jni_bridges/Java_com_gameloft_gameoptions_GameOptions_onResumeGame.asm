; libtasm2.so JNI bridge (ARMv7 ARM)
; symbol: Java_com_gameloft_gameoptions_GameOptions_onResumeGame
; va == file offset (R+E LOAD, base 0)

  0x0061a54c  ldr        r3, [pc, #0x10]
  0x0061a550  ldr        r3, [pc, r3]
  0x0061a554  ldr        r0, [r3]
  0x0061a558  cmp        r0, #0
  0x0061a55c  bxeq       lr
