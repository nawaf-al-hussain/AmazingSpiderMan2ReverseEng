; libtasm2.so JNI bridge (ARMv7 ARM)
; symbol: Java_com_gameloft_android_ANMP_GloftASHM_installer_GameInstaller_nativeStart
; va == file offset (R+E LOAD, base 0)

  0x000e6008  ldr        r0, [pc, #0xc8]
  0x000e600c  push       {r3, r4, r5, lr}
  0x000e6010  add        r0, pc, r0
  0x000e6014  bl         #0xe62c8
  0x000e6018  ldr        r3, [pc, #0xbc]
  0x000e601c  add        r3, pc, r3
  0x000e6020  ldr        r3, [r3]
  0x000e6024  cmp        r3, #0
  0x000e6028  beq        #0xe60d0
  0x000e602c  ldr        r2, [pc, #0xac]
  0x000e6030  add        r2, pc, r2
  0x000e6034  ldr        r2, [r2]
  0x000e6038  cmp        r2, #0
  0x000e603c  beq        #0xe60d0
  0x000e6040  ldr        r0, [r3]
  0x000e6044  ldr        r5, [r2]
  0x000e6048  lsl        r0, r0, #2
  0x000e604c  bl         #0xa5a20
  0x000e6050  ldr        r3, [pc, #0x8c]
  0x000e6054  mov        r4, r0
  0x000e6058  lsl        r0, r5, #2
  0x000e605c  add        r3, pc, r3
  0x000e6060  str        r4, [r3]
  0x000e6064  bl         #0xa5a20
  0x000e6068  ldr        r1, [pc, #0x78]
  0x000e606c  mov        r3, r0
  0x000e6070  ldr        r0, [pc, #0x74]
  0x000e6074  mov        r2, #1
  0x000e6078  str        r2, [r3]
  0x000e607c  add        r1, pc, r1
  0x000e6080  str        r2, [r4]
  0x000e6084  add        r0, pc, r0
  0x000e6088  str        r3, [r1]
  0x000e608c  bl         #0xe62c8
  0x000e6090  ldr        r1, [pc, #0x58]
  0x000e6094  ldr        r2, [pc, #0x58]
  0x000e6098  ldr        r3, [pc, #0x58]
  0x000e609c  add        r1, pc, r1
  0x000e60a0  ldr        r0, [r1]
  0x000e60a4  add        r2, pc, r2
  0x000e60a8  add        r3, pc, r3
  0x000e60ac  ldr        r1, [r2]
  0x000e60b0  ldr        r2, [r3]
  0x000e60b4  ldr        r3, [r0]
  0x000e60b8  ldr        r3, [r3, #0x234]
  0x000e60bc  blx        r3
  0x000e60c0  ldr        r0, [pc, #0x34]
  0x000e60c4  pop        {r3, r4, r5, lr}
  0x000e60c8  add        r0, pc, r0
  0x000e60cc  b          #0xe62c8
  0x000e60d0  mov        r0, #0
  0x000e60d4  bl         #0xa5a2c
  0x000e60d8  smlabbeq   sl, r8, r1, r7
  0x000e60dc  .byte      0x0c, 0x1b, 0x2d, 0x01
  0x000e60e0  .byte      0x00, 0x1b, 0x2d, 0x01
  0x000e60e4  ldrdeq     r1, r2, [sp, -r0]!
  0x000e60e8  strheq     r1, [sp, -r8]!
  0x000e60ec  .byte      0x28, 0x71, 0x0a, 0x01
  0x000e60f0  smulwbeq   sp, r4, sl
  0x000e60f4  .byte      0x6c, 0x1a, 0x2d, 0x01
  0x000e60f8  smulwbeq   sp, r8, sl
  0x000e60fc  strdeq     r7, r8, [sl, -r4]
  0x000e6100  ldr        r0, [pc, #0x28]
  0x000e6104  push       {r3, lr}
  0x000e6108  add        r0, pc, r0
  0x000e610c  bl         #0xe62c8
  0x000e6110  mov        r0, #4
  0x000e6114  bl         #0xa5a20
  0x000e6118  ldr        r3, [pc, #0x14]
  0x000e611c  mov        r2, #1
  0x000e6120  str        r2, [r0]
  0x000e6124  add        r3, pc, r3
  0x000e6128  str        r0, [r3]
  0x000e612c  pop        {r3, pc}
