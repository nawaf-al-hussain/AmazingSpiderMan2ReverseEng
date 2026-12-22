; libtasm2.so JNI bridge (ARMv7 ARM)
; symbol: Java_com_gameloft_android_ANMP_GloftASHM_iab_s_gk
; va == file offset (R+E LOAD, base 0)

  0x00aed3a4  push       {r3, r4, r5, lr}
  0x00aed3a8  mov        r5, r1
  0x00aed3ac  mov        r4, r2
  0x00aed3b0  bl         #0xae2438
  0x00aed3b4  mov        r1, r5
  0x00aed3b8  mov        r2, r4
  0x00aed3bc  pop        {r3, r4, r5, lr}
  0x00aed3c0  b          #0xaecb88
  0x00aed3c4  push       {r4, r5, lr}
  0x00aed3c8  mov        r4, r0
  0x00aed3cc  ldr        r3, [r0, #0x68]
  0x00aed3d0  sub        sp, sp, #0xc
  0x00aed3d4  ldr        r5, [pc, #0x2c8]
  0x00aed3d8  ldr        r2, [pc, #0x2c8]
  0x00aed3dc  sub        r0, r3, #0xc
  0x00aed3e0  ldr        r5, [pc, r5]
  0x00aed3e4  add        r2, pc, r2
  0x00aed3e8  cmp        r0, r5
  0x00aed3ec  add        r2, r2, #8
  0x00aed3f0  str        r2, [r4]
  0x00aed3f4  bne        #0xaed49c
  0x00aed3f8  ldr        r3, [r4, #0x64]
  0x00aed3fc  sub        r0, r3, #0xc
  0x00aed400  cmp        r0, r5
  0x00aed404  bne        #0xaed670
  0x00aed408  ldr        r3, [r4, #0x60]
  0x00aed40c  sub        r0, r3, #0xc
  0x00aed410  cmp        r0, r5
  0x00aed414  bne        #0xaed63c
  0x00aed418  ldr        r3, [r4, #0x5c]
  0x00aed41c  sub        r0, r3, #0xc
  0x00aed420  cmp        r0, r5
  0x00aed424  bne        #0xaed608
  0x00aed428  ldr        r3, [r4, #0x58]
  0x00aed42c  sub        r0, r3, #0xc
  0x00aed430  cmp        r0, r5
  0x00aed434  bne        #0xaed5d4
  0x00aed438  ldr        r3, [r4, #0x54]
  0x00aed43c  sub        r0, r3, #0xc
  0x00aed440  cmp        r0, r5
  0x00aed444  bne        #0xaed5a0
  0x00aed448  ldr        r3, [r4, #0x50]
  0x00aed44c  sub        r0, r3, #0xc
  0x00aed450  cmp        r0, r5
  0x00aed454  bne        #0xaed56c
  0x00aed458  ldr        r3, [r4, #0x4c]
  0x00aed45c  sub        r0, r3, #0xc
  0x00aed460  cmp        r0, r5
  0x00aed464  bne        #0xaed538
  0x00aed468  ldr        r3, [r4, #0x44]
  0x00aed46c  sub        r0, r3, #0xc
  0x00aed470  cmp        r0, r5
  0x00aed474  bne        #0xaed504
  0x00aed478  ldr        r3, [r4, #0x40]
  0x00aed47c  sub        r0, r3, #0xc
  0x00aed480  cmp        r0, r5
  0x00aed484  bne        #0xaed4d0
  0x00aed488  mov        r0, r4
  0x00aed48c  bl         #0xa9f664
  0x00aed490  mov        r0, r4
  0x00aed494  add        sp, sp, #0xc
  0x00aed498  pop        {r4, r5, pc}
