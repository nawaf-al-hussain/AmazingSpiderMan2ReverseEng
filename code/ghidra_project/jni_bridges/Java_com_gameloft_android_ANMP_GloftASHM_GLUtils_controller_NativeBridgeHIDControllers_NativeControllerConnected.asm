; libtasm2.so JNI bridge (ARMv7 ARM)
; symbol: Java_com_gameloft_android_ANMP_GloftASHM_GLUtils_controller_NativeBridgeHIDControllers_NativeControllerConnected
; va == file offset (R+E LOAD, base 0)

  0x000fac14  ldr        r3, [r0]
  0x000fac18  mov        r1, r2
  0x000fac1c  push       {r4, r5, r6, r7, lr}
  0x000fac20  mov        r5, r2
  0x000fac24  sub        sp, sp, #0x14
  0x000fac28  mov        r2, #0
  0x000fac2c  add        r7, sp, #0xc
  0x000fac30  mov        r4, r0
  0x000fac34  ldr        r3, [r3, #0x2a4]
  0x000fac38  blx        r3
  0x000fac3c  mov        r6, r0
  0x000fac40  add        r2, sp, #4
  0x000fac44  mov        r1, r6
  0x000fac48  mov        r0, r7
  0x000fac4c  bl         #0x1128de8
  0x000fac50  ldr        r0, [pc, #0xa4]
  0x000fac54  mov        r1, r7
  0x000fac58  add        r0, pc, r0
  0x000fac5c  bl         #0x11269ac
  0x000fac60  ldr        r2, [sp, #0xc]
  0x000fac64  ldr        r3, [pc, #0x94]
  0x000fac68  sub        r0, r2, #0xc
  0x000fac6c  ldr        r3, [pc, r3]
  0x000fac70  cmp        r0, r3
  0x000fac74  bne        #0xfacc8
  0x000fac78  ldr        r3, [pc, #0x84]
  0x000fac7c  add        r3, pc, r3
  0x000fac80  ldr        r3, [r3, #4]
  0x000fac84  cmp        r3, #0
  0x000fac88  beq        #0xfac94
  0x000fac8c  mov        r0, #1
  0x000fac90  blx        r3
  0x000fac94  ldr        r3, [r4]
  0x000fac98  mov        r2, r6
  0x000fac9c  mov        r0, r4
  0x000faca0  mov        r1, r5
  0x000faca4  ldr        r3, [r3, #0x2a8]
  0x000faca8  blx        r3
  0x000facac  ldr        r3, [r4]
  0x000facb0  mov        r1, r5
  0x000facb4  mov        r0, r4
  0x000facb8  ldr        r3, [r3, #0x5c]
  0x000facbc  blx        r3
  0x000facc0  add        sp, sp, #0x14
  0x000facc4  pop        {r4, r5, r6, r7, pc}
