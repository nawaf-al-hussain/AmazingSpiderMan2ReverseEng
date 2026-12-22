; libtasm2.so JNI bridge (ARMv7 ARM)
; symbol: Java_com_gameloft_GLSocialLib_kakao_KakaoAndroidGLSocialLib_nativeOnKakaoDataLoad
; va == file offset (R+E LOAD, base 0)

  0x00b37e10  push       {r4, r5, r6, r7, lr}
  0x00b37e14  sub        sp, sp, #0xc
  0x00b37e18  ldr        r4, [pc, #0xb0]
  0x00b37e1c  mov        r6, #0
  0x00b37e20  add        r5, sp, #8
  0x00b37e24  mov        r7, r2
  0x00b37e28  str        r6, [r5, #-8]!
  0x00b37e2c  mov        r2, #6
  0x00b37e30  ldr        r4, [pc, r4]
  0x00b37e34  mov        r1, sp
  0x00b37e38  ldr        r0, [r4]
  0x00b37e3c  movt       r2, #1
  0x00b37e40  ldr        r3, [r0]
  0x00b37e44  ldr        r3, [r3, #0x18]
  0x00b37e48  blx        r3
  0x00b37e4c  cmn        r0, #2
  0x00b37e50  bne        #0xb37e70
  0x00b37e54  ldr        r0, [r4]
  0x00b37e58  mov        r2, r6
  0x00b37e5c  mov        r1, sp
  0x00b37e60  mov        r6, #1
  0x00b37e64  ldr        r3, [r0]
  0x00b37e68  ldr        r3, [r3, #0x10]
  0x00b37e6c  blx        r3
  0x00b37e70  ldr        r0, [sp]
  0x00b37e74  cmp        r0, #0
  0x00b37e78  beq        #0xb37eb0
  0x00b37e7c  ldr        r3, [r0]
  0x00b37e80  mov        r1, r7
  0x00b37e84  mov        r2, #0
  0x00b37e88  ldr        r3, [r3, #0x2a4]
  0x00b37e8c  blx        r3
  0x00b37e90  mov        r5, r0
  0x00b37e94  bl         #0xb34a38
  0x00b37e98  ldr        r0, [sp]
  0x00b37e9c  mov        r2, r5
  0x00b37ea0  mov        r1, r7
  0x00b37ea4  ldr        r3, [r0]
  0x00b37ea8  ldr        r3, [r3, #0x2a8]
  0x00b37eac  blx        r3
  0x00b37eb0  cmp        r6, #0
  0x00b37eb4  beq        #0xb37ec8
  0x00b37eb8  ldr        r0, [r4]
  0x00b37ebc  ldr        r3, [r0]
  0x00b37ec0  ldr        r3, [r3, #0x14]
  0x00b37ec4  blx        r3
  0x00b37ec8  add        sp, sp, #0xc
  0x00b37ecc  pop        {r4, r5, r6, r7, pc}
