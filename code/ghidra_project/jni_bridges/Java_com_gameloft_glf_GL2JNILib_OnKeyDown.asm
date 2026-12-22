; libtasm2.so JNI bridge (ARMv7 ARM)
; symbol: Java_com_gameloft_glf_GL2JNILib_OnKeyDown
; va == file offset (R+E LOAD, base 0)

  0x00a7538c  ldr        r3, [pc, #0x2c]
  0x00a75390  mov        r1, #0
  0x00a75394  push       {r4, lr}
  0x00a75398  mov        r4, r2
  0x00a7539c  add        r3, pc, r3
  0x00a753a0  ldr        r0, [r3, #0x10]
  0x00a753a4  add        r0, r0, #0x17c
  0x00a753a8  bl         #0xa41988
  0x00a753ac  mov        r1, r4
  0x00a753b0  mov        r3, r4
  0x00a753b4  mov        r2, #1
  0x00a753b8  pop        {r4, lr}
  0x00a753bc  b          #0xa40460
  0x00a753c0  ldrsbeq    r2, [r0], r4
  0x00a753c4  ldr        r3, [pc, #0x2c]
  0x00a753c8  mov        r1, #0
  0x00a753cc  push       {r4, lr}
  0x00a753d0  mov        r4, r2
  0x00a753d4  add        r3, pc, r3
  0x00a753d8  ldr        r0, [r3, #0x10]
  0x00a753dc  add        r0, r0, #0x17c
  0x00a753e0  bl         #0xa41988
  0x00a753e4  mov        r1, r4
  0x00a753e8  mov        r3, r4
  0x00a753ec  mov        r2, #0
  0x00a753f0  pop        {r4, lr}
  0x00a753f4  b          #0xa40460
  0x00a753f8  umullseq   r2, r0, ip, lr
  0x00a753fc  ldr        r3, [r0]
  0x00a75400  mov        r1, r2
  0x00a75404  push       {r4, r5, r6, lr}
  0x00a75408  mov        r6, r2
  0x00a7540c  mov        r2, #0
  0x00a75410  mov        r4, r0
  0x00a75414  ldr        r3, [r3, #0x2a4]
  0x00a75418  blx        r3
  0x00a7541c  mov        r5, r0
  0x00a75420  bl         #0xa5a98
  0x00a75424  ldr        r3, [pc, #0x28]
  0x00a75428  mov        r2, r0
  0x00a7542c  mov        r1, r5
  0x00a75430  ldr        r0, [pc, r3]
  0x00a75434  bl         #0x11279b0
  0x00a75438  ldr        r3, [r4]
  0x00a7543c  mov        r1, r6
  0x00a75440  mov        r2, r5
  0x00a75444  mov        r0, r4
  0x00a75448  ldr        r3, [r3, #0x2a8]
  0x00a7544c  blx        r3
  0x00a75450  pop        {r4, r5, r6, pc}
