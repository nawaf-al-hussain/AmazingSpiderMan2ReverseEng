; libtasm2.so JNI bridge (ARMv7 ARM)
; symbol: Java_com_gameloft_GLSocialLib_GameAPI_GameAPIAndroidGLSocialLib_nativeGameAPINotifyAuthChanges
; va == file offset (R+E LOAD, base 0)

  0x00b2d168  cmp        r2, #1
  0x00b2d16c  push       {r4, r5, r6, r7, r8, sb, lr}
  0x00b2d170  mov        r0, #0xd4
  0x00b2d174  sub        sp, sp, #0x24
  0x00b2d178  mov        r5, r3
  0x00b2d17c  beq        #0xb2d1f8
  0x00b2d180  bl         #0x1a63ac
  0x00b2d184  ldr        r2, [pc, #0x278]
  0x00b2d188  mov        r1, #0x13
  0x00b2d18c  str        r1, [sp]
  0x00b2d190  mov        r4, r0
  0x00b2d194  mov        r3, #0
  0x00b2d198  add        r2, pc, r2
  0x00b2d19c  str        r3, [sp, #4]
  0x00b2d1a0  add        r2, r2, #0x10
  0x00b2d1a4  str        r3, [sp, #8]
  0x00b2d1a8  ldm        r2, {r0, r1}
  0x00b2d1ac  add        r3, sp, #0x18
  0x00b2d1b0  stm        r3, {r0, r1}
  0x00b2d1b4  mov        r0, r4
  0x00b2d1b8  ldm        r3, {r2, r3}
  0x00b2d1bc  mov        r1, #0xc
  0x00b2d1c0  bl         #0xb38ad4
  0x00b2d1c4  cmp        r4, #0
  0x00b2d1c8  beq        #0xb2d1f0
  0x00b2d1cc  ldr        r5, [pc, #0x234]
  0x00b2d1d0  mov        r3, #2
  0x00b2d1d4  str        r3, [r4, #4]
  0x00b2d1d8  add        r5, pc, r5
  0x00b2d1dc  ldr        r0, [r5]
  0x00b2d1e0  cmp        r0, #0
  0x00b2d1e4  beq        #0xb2d388
  0x00b2d1e8  mov        r1, r4
  0x00b2d1ec  bl         #0xb220bc
  0x00b2d1f0  add        sp, sp, #0x24
  0x00b2d1f4  pop        {r4, r5, r6, r7, r8, sb, pc}
