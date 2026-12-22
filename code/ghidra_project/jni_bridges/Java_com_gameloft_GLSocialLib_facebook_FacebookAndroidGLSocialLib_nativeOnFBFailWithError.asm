; libtasm2.so JNI bridge (ARMv7 ARM)
; symbol: Java_com_gameloft_GLSocialLib_facebook_FacebookAndroidGLSocialLib_nativeOnFBFailWithError
; va == file offset (R+E LOAD, base 0)

  0x00b43a0c  push       {r4, r5, r6, r7, r8, sb, sl, lr}
  0x00b43a10  sub        sp, sp, #0x18
  0x00b43a14  ldr        r4, [pc, #0x154]
  0x00b43a18  add        r5, sp, #0x18
  0x00b43a1c  mov        r6, #0
  0x00b43a20  mov        r7, r2
  0x00b43a24  str        r6, [r5, #-0x10]!
  0x00b43a28  mov        r2, #6
  0x00b43a2c  ldr        r4, [pc, r4]
  0x00b43a30  mov        r1, r5
  0x00b43a34  ldr        r0, [r4]
  0x00b43a38  movt       r2, #1
  0x00b43a3c  ldr        r3, [r0]
  0x00b43a40  ldr        r3, [r3, #0x18]
  0x00b43a44  blx        r3
  0x00b43a48  cmn        r0, #2
  0x00b43a4c  bne        #0xb43a6c
  0x00b43a50  ldr        r0, [r4]
  0x00b43a54  mov        r2, r6
  0x00b43a58  mov        r1, r5
  0x00b43a5c  mov        r6, #1
  0x00b43a60  ldr        r3, [r0]
  0x00b43a64  ldr        r3, [r3, #0x10]
  0x00b43a68  blx        r3
  0x00b43a6c  ldr        r0, [sp, #8]
  0x00b43a70  cmp        r0, #0
  0x00b43a74  beq        #0xb43b00
  0x00b43a78  ldr        r3, [r0]
  0x00b43a7c  mov        r1, r7
  0x00b43a80  ldr        sb, [pc, #0xec]
  0x00b43a84  mov        r2, #0
  0x00b43a88  add        r8, sp, #0x10
  0x00b43a8c  ldr        r3, [r3, #0x2a4]
  0x00b43a90  blx        r3
  0x00b43a94  mov        r5, r0
  0x00b43a98  add        sb, pc, sb
  0x00b43a9c  mov        r0, r8
  0x00b43aa0  mov        r1, r5
  0x00b43aa4  mov        r2, sp
  0x00b43aa8  bl         #0x1128de8
  0x00b43aac  ldr        r3, [sb]
  0x00b43ab0  cmp        r3, #0
  0x00b43ab4  movne      r0, r3
  0x00b43ab8  beq        #0xb43b20
  0x00b43abc  bl         #0xb20270
  0x00b43ac0  cmp        r0, #0
  0x00b43ac4  beq        #0xb43ad0
  0x00b43ac8  mov        r1, r8
  0x00b43acc  bl         #0xb439c0
  0x00b43ad0  ldr        r2, [sp, #0x10]
  0x00b43ad4  ldr        r3, [pc, #0x9c]
  0x00b43ad8  sub        r0, r2, #0xc
  0x00b43adc  ldr        r3, [pc, r3]
  0x00b43ae0  cmp        r0, r3
  0x00b43ae4  bne        #0xb43b3c
  0x00b43ae8  ldr        r0, [sp, #8]
  0x00b43aec  mov        r1, r7
  0x00b43af0  mov        r2, r5
  0x00b43af4  ldr        r3, [r0]
  0x00b43af8  ldr        r3, [r3, #0x2a8]
  0x00b43afc  blx        r3
  0x00b43b00  cmp        r6, #0
  0x00b43b04  beq        #0xb43b18
  0x00b43b08  ldr        r0, [r4]
  0x00b43b0c  ldr        r3, [r0]
  0x00b43b10  ldr        r3, [r3, #0x14]
  0x00b43b14  blx        r3
  0x00b43b18  add        sp, sp, #0x18
  0x00b43b1c  pop        {r4, r5, r6, r7, r8, sb, sl, pc}
