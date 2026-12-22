; libtasm2.so JNI bridge (ARMv7 ARM)
; symbol: Java_com_gameloft_android_ANMP_GloftASHM_iab_s_in
; va == file offset (R+E LOAD, base 0)

  0x00ae28d4  push       {r4, r5, r6, r7, r8, sb, lr}
  0x00ae28d8  sub        sp, sp, #0x14
  0x00ae28dc  ldr        r7, [pc, #0xd8]
  0x00ae28e0  mov        r4, r2
  0x00ae28e4  mov        r5, r3
  0x00ae28e8  add        r8, sp, #0x10
  0x00ae28ec  bl         #0xae2438
  0x00ae28f0  ldr        r7, [pc, r7]
  0x00ae28f4  mov        r6, r0
  0x00ae28f8  ldr        r0, [r7]
  0x00ae28fc  mov        sb, #0
  0x00ae2900  str        sb, [r8, #-8]!
  0x00ae2904  mov        r2, #6
  0x00ae2908  mov        r1, r8
  0x00ae290c  movt       r2, #1
  0x00ae2910  ldr        r3, [r0]
  0x00ae2914  ldr        r3, [r3, #0x18]
  0x00ae2918  blx        r3
  0x00ae291c  cmn        r0, #2
  0x00ae2920  bne        #0xae2940
  0x00ae2924  ldr        r0, [r7]
  0x00ae2928  mov        r2, sb
  0x00ae292c  mov        r1, r8
  0x00ae2930  mov        sb, #1
  0x00ae2934  ldr        r3, [r0]
  0x00ae2938  ldr        r3, [r3, #0x10]
  0x00ae293c  blx        r3
  0x00ae2940  ldr        r0, [r6, #0x70]
  0x00ae2944  cmp        r0, #0
  0x00ae2948  moveq      r4, r0
  0x00ae294c  beq        #0xae2998
  0x00ae2950  ldr        r1, [r6, #0x8c]
  0x00ae2954  ldr        r2, [r6, #0x90]
  0x00ae2958  ldr        r0, [sp, #8]
  0x00ae295c  strd       r4, r5, [sp]
  0x00ae2960  bl         #0x13ec60
  0x00ae2964  mov        r4, r0
  0x00ae2968  ldr        r1, [r6, #0x7c]
  0x00ae296c  mov        r3, r4
  0x00ae2970  ldr        r2, [r6, #0x88]
  0x00ae2974  ldr        r0, [sp, #8]
  0x00ae2978  bl         #0x13ecd0
  0x00ae297c  ldr        r3, [sp, #8]
  0x00ae2980  mov        r1, r4
  0x00ae2984  mov        r4, r0
  0x00ae2988  ldr        r2, [r3]
  0x00ae298c  mov        r0, r3
  0x00ae2990  ldr        r3, [r2, #0x5c]
  0x00ae2994  blx        r3
  0x00ae2998  cmp        sb, #0
  0x00ae299c  beq        #0xae29b0
  0x00ae29a0  ldr        r0, [r7]
  0x00ae29a4  ldr        r3, [r0]
  0x00ae29a8  ldr        r3, [r3, #0x14]
  0x00ae29ac  blx        r3
  0x00ae29b0  mov        r0, r4
  0x00ae29b4  add        sp, sp, #0x14
  0x00ae29b8  pop        {r4, r5, r6, r7, r8, sb, pc}
