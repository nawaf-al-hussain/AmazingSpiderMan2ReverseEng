; libtasm2.so JNI bridge (ARMv7 ARM)
; symbol: Java_com_gameloft_GLSocialLib_facebook_FacebookAndroidGLSocialLib_nativeTrackDeferredAppLink
; va == file offset (R+E LOAD, base 0)

  0x00b43858  push       {r4, r5, r6, r7, r8, sb, sl, lr}
  0x00b4385c  sub        sp, sp, #0x10
  0x00b43860  ldr        r4, [pc, #0x14c]
  0x00b43864  add        r5, sp, #0x10
  0x00b43868  mov        r6, #0
  0x00b4386c  mov        r7, r2
  0x00b43870  str        r6, [r5, #-8]!
  0x00b43874  mov        r2, #6
  0x00b43878  ldr        r4, [pc, r4]
  0x00b4387c  mov        r1, r5
  0x00b43880  ldr        r0, [r4]
  0x00b43884  movt       r2, #1
  0x00b43888  ldr        r3, [r0]
  0x00b4388c  ldr        r3, [r3, #0x18]
  0x00b43890  blx        r3
  0x00b43894  cmn        r0, #2
  0x00b43898  bne        #0xb438b8
  0x00b4389c  ldr        r0, [r4]
  0x00b438a0  mov        r2, r6
  0x00b438a4  mov        r1, r5
  0x00b438a8  mov        r6, #1
  0x00b438ac  ldr        r3, [r0]
  0x00b438b0  ldr        r3, [r3, #0x10]
  0x00b438b4  blx        r3
  0x00b438b8  ldr        r0, [sp, #8]
  0x00b438bc  cmp        r0, #0
  0x00b438c0  beq        #0xb43944
  0x00b438c4  ldr        r3, [r0]
  0x00b438c8  mov        r1, r7
  0x00b438cc  ldr        r8, [pc, #0xe4]
  0x00b438d0  mov        r2, #0
  0x00b438d4  ldr        r3, [r3, #0x2a4]
  0x00b438d8  add        r8, pc, r8
  0x00b438dc  blx        r3
  0x00b438e0  mov        r5, r0
  0x00b438e4  ldr        r0, [r8]
  0x00b438e8  cmp        r0, #0
  0x00b438ec  movne      sb, r0
  0x00b438f0  beq        #0xb43964
  0x00b438f4  add        r8, sp, #0xc
  0x00b438f8  mov        r2, sp
  0x00b438fc  mov        r1, r5
  0x00b43900  mov        r0, r8
  0x00b43904  bl         #0x1128de8
  0x00b43908  mov        r0, sb
  0x00b4390c  mov        r1, r8
  0x00b43910  bl         #0xb20418
  0x00b43914  ldr        r2, [sp, #0xc]
  0x00b43918  ldr        r3, [pc, #0x9c]
  0x00b4391c  sub        r0, r2, #0xc
  0x00b43920  ldr        r3, [pc, r3]
  0x00b43924  cmp        r0, r3
  0x00b43928  bne        #0xb43980
  0x00b4392c  ldr        r0, [sp, #8]
  0x00b43930  mov        r1, r7
  0x00b43934  mov        r2, r5
  0x00b43938  ldr        r3, [r0]
  0x00b4393c  ldr        r3, [r3, #0x2a8]
  0x00b43940  blx        r3
  0x00b43944  cmp        r6, #0
  0x00b43948  beq        #0xb4395c
  0x00b4394c  ldr        r0, [r4]
  0x00b43950  ldr        r3, [r0]
  0x00b43954  ldr        r3, [r3, #0x14]
  0x00b43958  blx        r3
  0x00b4395c  add        sp, sp, #0x10
  0x00b43960  pop        {r4, r5, r6, r7, r8, sb, sl, pc}
