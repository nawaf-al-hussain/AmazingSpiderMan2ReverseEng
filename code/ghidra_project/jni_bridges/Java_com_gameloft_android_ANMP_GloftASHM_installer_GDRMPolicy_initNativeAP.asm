; libtasm2.so JNI bridge (ARMv7 ARM)
; symbol: Java_com_gameloft_android_ANMP_GloftASHM_installer_GDRMPolicy_initNativeAP
; va == file offset (R+E LOAD, base 0)

  0x000e6478  push       {r4, r5, r6, r7, r8, lr}
  0x000e647c  mov        r7, r3
  0x000e6480  ldr        r4, [pc, #0xb4]
  0x000e6484  mov        r8, r2
  0x000e6488  ldr        r5, [pc, #0xb0]
  0x000e648c  add        r4, pc, r4
  0x000e6490  ldr        r6, [sp, #0x18]
  0x000e6494  ldr        r0, [r4]
  0x000e6498  add        r5, pc, r5
  0x000e649c  ldr        r3, [r0]
  0x000e64a0  ldr        r3, [r3, #0x54]
  0x000e64a4  blx        r3
  0x000e64a8  mov        ip, r0
  0x000e64ac  ldr        r0, [r4]
  0x000e64b0  mov        r1, ip
  0x000e64b4  str        ip, [r5]
  0x000e64b8  ldr        r2, [pc, #0x84]
  0x000e64bc  ldr        ip, [r0]
  0x000e64c0  ldr        r3, [pc, #0x80]
  0x000e64c4  add        r2, pc, r2
  0x000e64c8  ldr        ip, [ip, #0x1c4]
  0x000e64cc  add        r3, pc, r3
  0x000e64d0  blx        ip
  0x000e64d4  ldr        r3, [pc, #0x70]
  0x000e64d8  ldr        ip, [r4]
  0x000e64dc  ldr        r2, [pc, #0x6c]
  0x000e64e0  add        r3, pc, r3
  0x000e64e4  ldr        r1, [r5]
  0x000e64e8  str        r0, [r3]
  0x000e64ec  mov        r0, ip
  0x000e64f0  ldr        r3, [pc, #0x5c]
  0x000e64f4  add        r2, pc, r2
  0x000e64f8  ldr        ip, [ip]
  0x000e64fc  add        r3, pc, r3
  0x000e6500  ldr        ip, [ip, #0x1c4]
  0x000e6504  blx        ip
  0x000e6508  ldr        r3, [pc, #0x48]
  0x000e650c  mov        r1, #0
  0x000e6510  mov        r2, #0x48
  0x000e6514  add        r3, pc, r3
  0x000e6518  str        r0, [r3]
  0x000e651c  ldr        r0, [pc, #0x38]
  0x000e6520  add        r0, pc, r0
  0x000e6524  bl         #0xa5a44
  0x000e6528  ldr        r1, [pc, #0x30]
  0x000e652c  add        r1, pc, r1
  0x000e6530  str        r8, [r1]
  0x000e6534  stmib      r1, {r6, r7}
  0x000e6538  pop        {r4, r5, r6, r7, r8, pc}
