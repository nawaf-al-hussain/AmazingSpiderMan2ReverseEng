; libtasm2.so JNI bridge (ARMv7 ARM)
; symbol: Java_com_gameloft_GLSocialLib_GameAPI_GameAPIAndroidGLSocialLib_nativeGameAPIDidNotComplete
; va == file offset (R+E LOAD, base 0)

  0x00b2cedc  push       {r4, r5, r6, r7, r8, sb, lr}
  0x00b2cee0  mov        r8, r2
  0x00b2cee4  ldr        r4, [pc, #0x174]
  0x00b2cee8  sub        sp, sp, #0xc
  0x00b2ceec  add        r4, pc, r4
  0x00b2cef0  ldr        r0, [r4]
  0x00b2cef4  cmp        r0, #0
  0x00b2cef8  beq        #0xb2cf98
  0x00b2cefc  ldr        r4, [pc, #0x160]
  0x00b2cf00  mov        r6, #0
  0x00b2cf04  bl         #0xb20270
  0x00b2cf08  mov        r7, r0
  0x00b2cf0c  add        r5, sp, #8
  0x00b2cf10  ldr        r4, [pc, r4]
  0x00b2cf14  str        r6, [r5, #-8]!
  0x00b2cf18  ldr        r0, [r4]
  0x00b2cf1c  mov        r2, #6
  0x00b2cf20  mov        r1, sp
  0x00b2cf24  movt       r2, #1
  0x00b2cf28  ldr        ip, [r0]
  0x00b2cf2c  ldr        r3, [ip, #0x18]
  0x00b2cf30  blx        r3
  0x00b2cf34  cmn        r0, #2
  0x00b2cf38  bne        #0xb2cf58
  0x00b2cf3c  ldr        r0, [r4]
  0x00b2cf40  mov        r2, r6
  0x00b2cf44  mov        r1, sp
  0x00b2cf48  mov        r6, #1
  0x00b2cf4c  ldr        r3, [r0]
  0x00b2cf50  ldr        r3, [r3, #0x10]
  0x00b2cf54  blx        r3
  0x00b2cf58  ldr        r3, [sp]
  0x00b2cf5c  cmp        r3, #0
  0x00b2cf60  beq        #0xb2cf78
  0x00b2cf64  cmp        r7, #0
  0x00b2cf68  beq        #0xb2cf78
  0x00b2cf6c  ldr        r3, [r7, #0x10]
  0x00b2cf70  cmp        r3, #0xc
  0x00b2cf74  beq        #0xb2cfb4
  0x00b2cf78  cmp        r6, #0
  0x00b2cf7c  beq        #0xb2cf90
  0x00b2cf80  ldr        r0, [r4]
  0x00b2cf84  ldr        r3, [r0]
  0x00b2cf88  ldr        r3, [r3, #0x14]
  0x00b2cf8c  blx        r3
  0x00b2cf90  add        sp, sp, #0xc
  0x00b2cf94  pop        {r4, r5, r6, r7, r8, sb, pc}
