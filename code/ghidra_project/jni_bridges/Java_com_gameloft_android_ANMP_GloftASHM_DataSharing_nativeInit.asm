; libtasm2.so JNI bridge (ARMv7 ARM)
; symbol: Java_com_gameloft_android_ANMP_GloftASHM_DataSharing_nativeInit
; va == file offset (R+E LOAD, base 0)

  0x001434dc  ldr        r3, [pc, #0x160]
  0x001434e0  push       {r4, r5, r6, r7, lr}
  0x001434e4  mov        r5, r1
  0x001434e8  sub        sp, sp, #0xc
  0x001434ec  add        r3, pc, r3
  0x001434f0  ldr        r4, [r3]
  0x001434f4  cmp        r4, #0
  0x001434f8  beq        #0x143504
  0x001434fc  add        sp, sp, #0xc
  0x00143500  pop        {r4, r5, r6, r7, pc}
