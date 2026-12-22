; libtasm2.so JNI bridge (ARMv7 ARM)
; symbol: Java_com_gameloft_GLSocialLib_GameAPI_GameAPIAndroidGLSocialLib_nativeGameAPICompleteWithData
; va == file offset (R+E LOAD, base 0)

  0x00b31c2c  push       {r4, r5, r6, r7, r8, lr}
  0x00b31c30  sub        sp, sp, #0x10
  0x00b31c34  ldr        r4, [pc, #0x118]
  0x00b31c38  add        r5, sp, #0x10
  0x00b31c3c  mov        r6, #0
  0x00b31c40  mov        r8, r3
  0x00b31c44  str        r6, [r5, #-8]!
  0x00b31c48  mov        r7, r2
  0x00b31c4c  ldr        r4, [pc, r4]
  0x00b31c50  mov        r2, #6
  0x00b31c54  ldr        r0, [r4]
  0x00b31c58  mov        r1, r5
  0x00b31c5c  movt       r2, #1
  0x00b31c60  ldr        r3, [r0]
  0x00b31c64  ldr        ip, [r3, #0x18]
  0x00b31c68  blx        ip
  0x00b31c6c  cmn        r0, #2
  0x00b31c70  bne        #0xb31c90
  0x00b31c74  ldr        r0, [r4]
  0x00b31c78  mov        r2, r6
  0x00b31c7c  mov        r1, r5
  0x00b31c80  mov        r6, #1
  0x00b31c84  ldr        r3, [r0]
  0x00b31c88  ldr        r3, [r3, #0x10]
  0x00b31c8c  blx        r3
  0x00b31c90  ldr        r0, [sp, #8]
  0x00b31c94  cmp        r0, #0
  0x00b31c98  beq        #0xb31cd8
  0x00b31c9c  cmp        r8, #1
  0x00b31ca0  ldr        r3, [r0]
  0x00b31ca4  beq        #0xb31cf8
  0x00b31ca8  mov        r1, r7
  0x00b31cac  mov        r2, #0
  0x00b31cb0  ldr        r3, [r3, #0x2a4]
  0x00b31cb4  blx        r3
  0x00b31cb8  mov        r5, r0
  0x00b31cbc  bl         #0xb2eee0
  0x00b31cc0  ldr        r0, [sp, #8]
  0x00b31cc4  mov        r2, r5
  0x00b31cc8  mov        r1, r7
  0x00b31ccc  ldr        r3, [r0]
  0x00b31cd0  ldr        r3, [r3, #0x2a8]
  0x00b31cd4  blx        r3
  0x00b31cd8  cmp        r6, #0
  0x00b31cdc  beq        #0xb31cf0
  0x00b31ce0  ldr        r0, [r4]
  0x00b31ce4  ldr        r3, [r0]
  0x00b31ce8  ldr        r3, [r3, #0x14]
  0x00b31cec  blx        r3
  0x00b31cf0  add        sp, sp, #0x10
  0x00b31cf4  pop        {r4, r5, r6, r7, r8, pc}
