; libtasm2.so JNI bridge (ARMv7 ARM)
; symbol: Java_com_gameloft_android_ANMP_GloftASHM_installer_GDRMPolicy_setTime
; va == file offset (R+E LOAD, base 0)

  0x000e70cc  push       {r4, r5, r6, r7, r8, sb, sl, fp, lr}
  0x000e70d0  mov        r5, r3
  0x000e70d4  ldr        lr, [pc, #0x158]
  0x000e70d8  mov        r6, r0
  0x000e70dc  sub        sp, sp, #0x1c
  0x000e70e0  mov        r0, #1
  0x000e70e4  ldr        ip, [pc, #0x14c]
  0x000e70e8  mov        r4, r2
  0x000e70ec  add        lr, pc, lr
  0x000e70f0  ldr        r1, [pc, #0x144]
  0x000e70f4  ldr        r3, [lr]
  0x000e70f8  add        ip, pc, ip
  0x000e70fc  add        r1, pc, r1
  0x000e7100  str        r6, [ip]
  0x000e7104  ldr        r7, [r1]
  0x000e7108  ldr        r1, [r3]
  0x000e710c  bl         #0x11338e0
  0x000e7110  ldr        ip, [pc, #0x128]
  0x000e7114  str        r0, [r7]
  0x000e7118  add        ip, pc, ip
  0x000e711c  ldrd       r2, r3, [ip, #0x38]
  0x000e7120  orrs       r1, r2, r3
  0x000e7124  bne        #0xe7208
  0x000e7128  strd       r4, r5, [ip, #0x38]
  0x000e712c  ldr        r2, [r6]
  0x000e7130  mov        r0, r6
  0x000e7134  ldr        sb, [pc, #0x108]
  0x000e7138  ldr        r7, [pc, #0x108]
  0x000e713c  ldr        r3, [r2, #0x29c]
  0x000e7140  ldr        r2, [r2, #0x234]
  0x000e7144  add        sb, pc, sb
  0x000e7148  ldr        sl, [pc, #0xfc]
  0x000e714c  add        r7, pc, r7
  0x000e7150  ldr        r8, [pc, #0xf8]
  0x000e7154  str        r2, [sp, #0x14]
  0x000e7158  ldr        r2, [sb]
  0x000e715c  add        sl, pc, sl
  0x000e7160  add        r8, pc, r8
  0x000e7164  strd       r4, r5, [r7, #0x40]
  0x000e7168  ldr        fp, [r8]
  0x000e716c  add        r1, sl, #0x78
  0x000e7170  str        r2, [sp, #0x10]
  0x000e7174  blx        r3
  0x000e7178  vldr       d16, [r7, #0x38]
  0x000e717c  mov        ip, #7
  0x000e7180  ldr        r2, [sp, #0x10]
  0x000e7184  mov        r3, r0
  0x000e7188  str        ip, [sp, #8]
  0x000e718c  mov        r0, r6
  0x000e7190  vstr       d16, [sp]
  0x000e7194  ldr        ip, [sp, #0x14]
  0x000e7198  mov        r1, r2
  0x000e719c  mov        r2, fp
  0x000e71a0  blx        ip
  0x000e71a4  ldr        r3, [pc, #0xa8]
  0x000e71a8  add        r1, sl, #0x88
  0x000e71ac  ldr        sb, [sb]
  0x000e71b0  ldr        sl, [r8]
  0x000e71b4  add        r3, pc, r3
  0x000e71b8  ldr        r6, [r3]
  0x000e71bc  ldr        r3, [r6]
  0x000e71c0  mov        r0, r6
  0x000e71c4  ldr        r2, [r3, #0x29c]
  0x000e71c8  ldr        r8, [r3, #0x234]
  0x000e71cc  blx        r2
  0x000e71d0  mov        r3, r0
  0x000e71d4  mov        r0, r6
  0x000e71d8  ldrd       r6, r7, [r7, #0x40]
  0x000e71dc  mov        ip, #8
  0x000e71e0  mov        r1, sb
  0x000e71e4  mov        r2, sl
  0x000e71e8  str        ip, [sp, #8]
  0x000e71ec  strd       r6, r7, [sp]
  0x000e71f0  blx        r8
  0x000e71f4  ldr        r3, [pc, #0x5c]
  0x000e71f8  add        r3, pc, r3
  0x000e71fc  strd       r4, r5, [r3, #0x10]
  0x000e7200  add        sp, sp, #0x1c
  0x000e7204  pop        {r4, r5, r6, r7, r8, sb, sl, fp, pc}
