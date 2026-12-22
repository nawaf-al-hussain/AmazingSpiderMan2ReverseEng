; libtasm2.so JNI bridge (ARMv7 ARM)
; symbol: Java_com_gameloft_glf_GL2JNILib_InitViewSettings
; va == file offset (R+E LOAD, base 0)

  0x00a84540  b          #0xa843ec
  0x00a84544  push       {r4, r5, r6, r7, r8, lr}
  0x00a84548  mov        r8, r0
  0x00a8454c  ldr        r6, [pc, #0xd4]
  0x00a84550  mov        r7, r1
  0x00a84554  add        r6, pc, r6
  0x00a84558  ldr        r4, [r6, #0x10]
  0x00a8455c  cmp        r4, #0
  0x00a84560  popne      {r4, r5, r6, r7, r8, pc}
