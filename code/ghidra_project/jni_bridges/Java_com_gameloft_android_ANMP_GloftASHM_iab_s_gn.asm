; libtasm2.so JNI bridge (ARMv7 ARM)
; symbol: Java_com_gameloft_android_ANMP_GloftASHM_iab_s_gn
; va == file offset (R+E LOAD, base 0)

  0x00aec7ac  push       {r4, r5, r6, r7, r8, sb, lr}
  0x00aec7b0  sub        sp, sp, #0x14
  0x00aec7b4  ldr        r7, [pc, #0xfc]
  0x00aec7b8  mov        r8, r1
  0x00aec7bc  mov        r5, #0
  0x00aec7c0  add        r4, sp, #0x10
  0x00aec7c4  bl         #0xae2438
  0x00aec7c8  ldr        r7, [pc, r7]
  0x00aec7cc  mov        r6, r0
  0x00aec7d0  ldr        r0, [r7]
  0x00aec7d4  mov        r2, #6
  0x00aec7d8  str        r5, [r4, #-8]!
  0x00aec7dc  movt       r2, #1
  0x00aec7e0  mov        r1, r4
  0x00aec7e4  ldr        r3, [r0]
  0x00aec7e8  ldr        r3, [r3, #0x18]
  0x00aec7ec  blx        r3
  0x00aec7f0  cmn        r0, #2
  0x00aec7f4  movne      sb, r5
  0x00aec7f8  bne        #0xaec818
  0x00aec7fc  ldr        r0, [r7]
  0x00aec800  mov        r1, r4
  0x00aec804  mov        r2, r5
  0x00aec808  mov        sb, #1
  0x00aec80c  ldr        r3, [r0]
  0x00aec810  ldr        r3, [r3, #0x10]
  0x00aec814  blx        r3
  0x00aec818  ldr        r3, [r6, #0x70]
  0x00aec81c  cmp        r3, #0
  0x00aec820  movne      r1, r3
  0x00aec824  beq        #0xaec8a4
  0x00aec828  ldr        r2, [r6, #0x74]
  0x00aec82c  ldr        r0, [sp, #8]
  0x00aec830  bl         #0x13ed40
  0x00aec834  mov        r4, r0
  0x00aec838  mov        r5, r1
  0x00aec83c  ldr        r2, [r6, #0x90]
  0x00aec840  ldr        r1, [r6, #0x8c]
  0x00aec844  ldr        r0, [sp, #8]
  0x00aec848  strd       r4, r5, [sp]
  0x00aec84c  bl         #0x13ec60
  0x00aec850  mov        r8, r0
  0x00aec854  ldr        r1, [r6, #0x7c]
  0x00aec858  mov        r3, r8
  0x00aec85c  ldr        r2, [r6, #0x80]
  0x00aec860  ldr        r0, [sp, #8]
  0x00aec864  bl         #0x13ecd0
  0x00aec868  ldr        r0, [sp, #8]
  0x00aec86c  mov        r1, r8
  0x00aec870  ldr        r3, [r0]
  0x00aec874  ldr        r3, [r3, #0x5c]
  0x00aec878  blx        r3
  0x00aec87c  cmp        sb, #0
  0x00aec880  beq        #0xaec894
  0x00aec884  ldr        r0, [r7]
  0x00aec888  ldr        r3, [r0]
  0x00aec88c  ldr        r3, [r3, #0x14]
  0x00aec890  blx        r3
  0x00aec894  mov        r0, r4
  0x00aec898  mov        r1, r5
  0x00aec89c  add        sp, sp, #0x14
  0x00aec8a0  pop        {r4, r5, r6, r7, r8, sb, pc}
