; libtasm2.so JNI bridge (ARMv7 ARM)
; symbol: Java_com_gameloft_glf_GL2JNILib_resize
; va == file offset (R+E LOAD, base 0)

  0x00a82de0  ldr        r1, [pc, #0x58]
  0x00a82de4  push       {r4, r5, r6, lr}
  0x00a82de8  mov        r6, r3
  0x00a82dec  ldr        r4, [pc, #0x50]
  0x00a82df0  mov        r5, r2
  0x00a82df4  add        r1, pc, r1
  0x00a82df8  ldr        r1, [r1, #0xc4]
  0x00a82dfc  add        r4, pc, r4
  0x00a82e00  cmp        r1, #0
  0x00a82e04  ldrne      r3, [r1, #4]
  0x00a82e08  strne      r2, [r3, #0x74]
  0x00a82e0c  strne      r6, [r3, #0x78]
  0x00a82e10  mov        r3, #1
  0x00a82e14  strb       r3, [r4, #0x1a0]
  0x00a82e18  bl         #0xa82284
  0x00a82e1c  ldr        r1, [r4, #0xc4]
  0x00a82e20  mov        r3, #0
  0x00a82e24  add        r0, r4, r0, lsl #2
  0x00a82e28  cmp        r1, r3
  0x00a82e2c  str        r3, [r0, #0x1a8]
  0x00a82e30  ldrne      r3, [r1, #4]
  0x00a82e34  strne      r5, [r3, #0x2c]
  0x00a82e38  strne      r6, [r3, #0x30]
  0x00a82e3c  pop        {r4, r5, r6, pc}
