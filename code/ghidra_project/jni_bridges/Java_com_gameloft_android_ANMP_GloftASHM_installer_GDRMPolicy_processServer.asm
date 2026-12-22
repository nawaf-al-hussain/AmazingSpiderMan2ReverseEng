; libtasm2.so JNI bridge (ARMv7 ARM)
; symbol: Java_com_gameloft_android_ANMP_GloftASHM_installer_GDRMPolicy_processServer
; va == file offset (R+E LOAD, base 0)

  0x000e7260  push       {r4, r5, r6, r7, r8, sb, sl, fp, lr}
  0x000e7264  cmp        r2, #0
  0x000e7268  ldr        r4, [pc, #0x878]
  0x000e726c  mov        r5, r0
  0x000e7270  sub        sp, sp, #0x94
  0x000e7274  mov        r0, #1
  0x000e7278  ldr        ip, [pc, #0x86c]
  0x000e727c  ldr        r1, [pc, #0x86c]
  0x000e7280  ldr        r4, [pc, r4]
  0x000e7284  ldr        r6, [r4]
  0x000e7288  add        ip, pc, ip
  0x000e728c  add        r1, pc, r1
  0x000e7290  str        r5, [ip]
  0x000e7294  str        r0, [r1, #0x18]
  0x000e7298  str        r6, [sp, #0x8c]
  0x000e729c  bne        #0xe72b4
  0x000e72a0  ldr        r0, [pc, #0x84c]
  0x000e72a4  add        r0, pc, r0
  0x000e72a8  ldr        r0, [r0]
  0x000e72ac  str        r2, [r0]
  0x000e72b0  ldr        r2, [r1, #8]
  0x000e72b4  cmp        r2, #1
  0x000e72b8  beq        #0xe72fc
  0x000e72bc  cmp        r2, #2
  0x000e72c0  beq        #0xe7310
  0x000e72c4  cmp        r2, r3
  0x000e72c8  beq        #0xe7324
  0x000e72cc  ldr        r3, [pc, #0x824]
  0x000e72d0  add        r3, pc, r3
  0x000e72d4  ldr        r3, [r3]
  0x000e72d8  ldr        r2, [r3]
  0x000e72dc  add        r2, r2, #1
  0x000e72e0  str        r2, [r3]
  0x000e72e4  ldr        r2, [sp, #0x8c]
  0x000e72e8  ldr        r3, [r4]
  0x000e72ec  cmp        r2, r3
  0x000e72f0  bne        #0xe7ad4
  0x000e72f4  add        sp, sp, #0x94
  0x000e72f8  pop        {r4, r5, r6, r7, r8, sb, sl, fp, pc}
