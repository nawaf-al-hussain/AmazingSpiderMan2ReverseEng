; libtasm2.so JNI bridge (ARMv7 ARM)
; symbol: Java_com_gameloft_android_ANMP_GloftASHM_iab_s_rn
; va == file offset (R+E LOAD, base 0)

  0x00ae27f8  push       {r4, r5, r6, r7, r8, sb, lr}
  0x00ae27fc  sub        sp, sp, #0x14
  0x00ae2800  ldr        r7, [pc, #0xc8]
  0x00ae2804  mov        r4, r2
  0x00ae2808  mov        r5, r3
  0x00ae280c  add        r8, sp, #0x10
  0x00ae2810  bl         #0xae2438
  0x00ae2814  ldr        r7, [pc, r7]
  0x00ae2818  mov        r6, r0
  0x00ae281c  ldr        r0, [r7]
  0x00ae2820  mov        sb, #0
  0x00ae2824  str        sb, [r8, #-8]!
  0x00ae2828  mov        r2, #6
  0x00ae282c  mov        r1, r8
  0x00ae2830  movt       r2, #1
  0x00ae2834  ldr        r3, [r0]
  0x00ae2838  ldr        r3, [r3, #0x18]
  0x00ae283c  blx        r3
  0x00ae2840  cmn        r0, #2
  0x00ae2844  bne        #0xae2864
  0x00ae2848  ldr        r0, [r7]
  0x00ae284c  mov        r2, sb
  0x00ae2850  mov        r1, r8
  0x00ae2854  mov        sb, #1
  0x00ae2858  ldr        r3, [r0]
  0x00ae285c  ldr        r3, [r3, #0x10]
  0x00ae2860  blx        r3
  0x00ae2864  ldr        r3, [r6, #0x70]
  0x00ae2868  cmp        r3, #0
  0x00ae286c  beq        #0xae28b0
  0x00ae2870  ldr        r1, [r6, #0x8c]
  0x00ae2874  ldr        r2, [r6, #0x90]
  0x00ae2878  ldr        r0, [sp, #8]
  0x00ae287c  strd       r4, r5, [sp]
  0x00ae2880  bl         #0x13ec60
  0x00ae2884  mov        r4, r0
  0x00ae2888  ldr        r1, [r6, #0x7c]
  0x00ae288c  mov        r3, r4
  0x00ae2890  ldr        r0, [sp, #8]
  0x00ae2894  ldr        r2, [r6, #0x84]
  0x00ae2898  bl         #0x13ecd0
  0x00ae289c  ldr        r0, [sp, #8]
  0x00ae28a0  mov        r1, r4
  0x00ae28a4  ldr        r3, [r0]
  0x00ae28a8  ldr        r3, [r3, #0x5c]
  0x00ae28ac  blx        r3
  0x00ae28b0  cmp        sb, #0
  0x00ae28b4  beq        #0xae28c8
  0x00ae28b8  ldr        r0, [r7]
  0x00ae28bc  ldr        r3, [r0]
  0x00ae28c0  ldr        r3, [r3, #0x14]
  0x00ae28c4  blx        r3
  0x00ae28c8  add        sp, sp, #0x14
  0x00ae28cc  pop        {r4, r5, r6, r7, r8, sb, pc}
