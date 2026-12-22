; libtasm2.so JNI bridge (ARMv7 ARM)
; symbol: Java_com_gameloft_GLSocialLib_GameAPI_GameAPIAndroidGLSocialLib_nativeGameAPIDidPlusOneButton
; va == file offset (R+E LOAD, base 0)

  0x00b2d0bc  push       {r4, r5, r6, lr}
  0x00b2d0c0  mov        r0, #0xd4
  0x00b2d0c4  sub        sp, sp, #0x18
  0x00b2d0c8  bl         #0x1a63ac
  0x00b2d0cc  ldr        r2, [pc, #0x8c]
  0x00b2d0d0  mov        r1, #0xe
  0x00b2d0d4  str        r1, [sp]
  0x00b2d0d8  mov        r4, r0
  0x00b2d0dc  mov        r3, #0
  0x00b2d0e0  add        r2, pc, r2
  0x00b2d0e4  str        r3, [sp, #4]
  0x00b2d0e8  ldm        r2, {r0, r1}
  0x00b2d0ec  str        r3, [sp, #8]
  0x00b2d0f0  add        r3, sp, #0x10
  0x00b2d0f4  stm        r3, {r0, r1}
  0x00b2d0f8  mov        r0, r4
  0x00b2d0fc  ldm        r3, {r2, r3}
  0x00b2d100  mov        r1, #0xc
  0x00b2d104  bl         #0xb38ad4
  0x00b2d108  cmp        r4, #0
  0x00b2d10c  beq        #0xb2d13c
  0x00b2d110  ldr        r5, [pc, #0x4c]
  0x00b2d114  mov        r3, #2
  0x00b2d118  str        r3, [r4, #4]
  0x00b2d11c  add        r5, pc, r5
  0x00b2d120  ldr        r0, [r5]
  0x00b2d124  cmp        r0, #0
  0x00b2d128  beq        #0xb2d144
  0x00b2d12c  mov        r1, r4
  0x00b2d130  add        sp, sp, #0x18
  0x00b2d134  pop        {r4, r5, r6, lr}
  0x00b2d138  b          #0xb21c84
  0x00b2d13c  add        sp, sp, #0x18
  0x00b2d140  pop        {r4, r5, r6, pc}
