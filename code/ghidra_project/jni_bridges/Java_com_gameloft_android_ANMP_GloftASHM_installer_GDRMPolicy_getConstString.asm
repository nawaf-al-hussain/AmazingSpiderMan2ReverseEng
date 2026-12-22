; libtasm2.so JNI bridge (ARMv7 ARM)
; symbol: Java_com_gameloft_android_ANMP_GloftASHM_installer_GDRMPolicy_getConstString
; va == file offset (R+E LOAD, base 0)

  0x000e6564  push       {r3, r4, r5, lr}
  0x000e6568  mov        r4, r2
  0x000e656c  ldr        r5, [pc, #0x18c]
  0x000e6570  add        r5, pc, r5
  0x000e6574  ldr        r0, [r5]
  0x000e6578  cmp        r0, #0
  0x000e657c  movne      r5, r0
  0x000e6580  beq        #0xe66d4
  0x000e6584  ldr        r3, [pc, #0x178]
  0x000e6588  mov        r0, #1
  0x000e658c  add        r3, pc, r3
  0x000e6590  ldr        r3, [r3]
  0x000e6594  ldr        r1, [r3]
  0x000e6598  bl         #0x11338e0
  0x000e659c  ldr        r3, [pc, #0x164]
  0x000e65a0  str        r0, [r5]
  0x000e65a4  add        r3, pc, r3
  0x000e65a8  ldr        r0, [r3]
  0x000e65ac  cmp        r4, #8
  0x000e65b0  addls      pc, pc, r4, lsl #2
  0x000e65b4  b          #0xe66e8
  0x000e65b8  b          #0xe65f8
  0x000e65bc  b          #0xe6610
  0x000e65c0  b          #0xe662c
  0x000e65c4  b          #0xe6648
  0x000e65c8  b          #0xe6664
  0x000e65cc  b          #0xe6680
  0x000e65d0  b          #0xe669c
  0x000e65d4  b          #0xe66b8
  0x000e65d8  b          #0xe65dc
  0x000e65dc  ldr        r1, [pc, #0x128]
  0x000e65e0  ldr        r3, [r0]
  0x000e65e4  add        r1, pc, r1
  0x000e65e8  ldr        r3, [r3, #0x29c]
  0x000e65ec  add        r1, r1, #0x88
  0x000e65f0  blx        r3
  0x000e65f4  pop        {r3, r4, r5, pc}
