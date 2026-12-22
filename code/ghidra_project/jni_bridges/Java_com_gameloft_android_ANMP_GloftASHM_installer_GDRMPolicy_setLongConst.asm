; libtasm2.so JNI bridge (ARMv7 ARM)
; symbol: Java_com_gameloft_android_ANMP_GloftASHM_installer_GDRMPolicy_setLongConst
; va == file offset (R+E LOAD, base 0)

  0x000e678c  ldr        r1, [pc, #0x40]
  0x000e6790  mov        r0, #1
  0x000e6794  push       {r3, r4, r5, r6, r7, lr}
  0x000e6798  mov        r6, r2
  0x000e679c  ldr        r3, [pc, #0x34]
  0x000e67a0  add        r1, pc, r1
  0x000e67a4  ldr        r2, [r1]
  0x000e67a8  add        r3, pc, r3
  0x000e67ac  ldrd       r4, r5, [sp, #0x18]
  0x000e67b0  ldr        r7, [r3]
  0x000e67b4  ldr        r1, [r2]
  0x000e67b8  bl         #0x11338e0
  0x000e67bc  ldr        r3, [pc, #0x18]
  0x000e67c0  str        r0, [r7]
  0x000e67c4  add        r3, pc, r3
  0x000e67c8  add        r6, r3, r6, lsl #3
  0x000e67cc  strd       r4, r5, [r6]
  0x000e67d0  pop        {r3, r4, r5, r6, r7, pc}
