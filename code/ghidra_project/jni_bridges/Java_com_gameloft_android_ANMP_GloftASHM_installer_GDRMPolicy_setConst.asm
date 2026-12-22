; libtasm2.so JNI bridge (ARMv7 ARM)
; symbol: Java_com_gameloft_android_ANMP_GloftASHM_installer_GDRMPolicy_setConst
; va == file offset (R+E LOAD, base 0)

  0x000e6734  ldr        ip, [pc, #0x44]
  0x000e6738  mov        r0, #1
  0x000e673c  ldr        r1, [pc, #0x40]
  0x000e6740  push       {r3, r4, r5, r6, r7, lr}
  0x000e6744  mov        r4, r3
  0x000e6748  add        ip, pc, ip
  0x000e674c  mov        r6, r2
  0x000e6750  add        r1, pc, r1
  0x000e6754  asr        r5, r4, #0x1f
  0x000e6758  ldr        r3, [ip]
  0x000e675c  ldr        r7, [r1]
  0x000e6760  ldr        r1, [r3]
  0x000e6764  bl         #0x11338e0
  0x000e6768  ldr        r3, [pc, #0x18]
  0x000e676c  str        r0, [r7]
  0x000e6770  add        r3, pc, r3
  0x000e6774  add        r6, r3, r6, lsl #3
  0x000e6778  strd       r4, r5, [r6]
  0x000e677c  pop        {r3, r4, r5, r6, r7, pc}
