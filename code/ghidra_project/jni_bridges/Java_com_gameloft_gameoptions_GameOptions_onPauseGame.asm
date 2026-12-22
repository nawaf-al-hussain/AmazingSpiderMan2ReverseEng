; libtasm2.so JNI bridge (ARMv7 ARM)
; symbol: Java_com_gameloft_gameoptions_GameOptions_onPauseGame
; va == file offset (R+E LOAD, base 0)

  0x0061a530  ldr        r3, [pc, #0x10]
  0x0061a534  ldr        r3, [pc, r3]
  0x0061a538  ldr        r0, [r3]
  0x0061a53c  cmp        r0, #0
  0x0061a540  bxeq       lr
