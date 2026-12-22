; libtasm2.so JNI bridge (ARMv7 ARM)
; symbol: Java_com_gameloft_android_ANMP_GloftASHM_GLUtils_Device_nativeInit
; va == file offset (R+E LOAD, base 0)

  0x000f1d34  mov        r0, r1
  0x000f1d38  b          #0xf15b8
  0x000f1d3c  push       {r4, r5, r6, r7, r8, sb, sl, lr}
  0x000f1d40  mov        r6, r0
  0x000f1d44  ldr        r4, [pc, #0x220]
  0x000f1d48  sub        sp, sp, #0x10
  0x000f1d4c  add        r4, pc, r4
  0x000f1d50  ldr        r3, [r4, #0x148]
  0x000f1d54  add        r4, r4, #0x144
  0x000f1d58  cmp        r3, #0
  0x000f1d5c  beq        #0xf1d9c
  0x000f1d60  ldr        ip, [r3, #0x10]
  0x000f1d64  cmp        ip, #2
  0x000f1d68  movgt      r4, r3
  0x000f1d6c  ldrle      r3, [r3, #0xc]
  0x000f1d70  ldrgt      r3, [r3, #8]
  0x000f1d74  cmp        r3, #0
  0x000f1d78  bne        #0xf1d60
  0x000f1d7c  ldr        r3, [pc, #0x1ec]
  0x000f1d80  add        r3, pc, r3
  0x000f1d84  add        r3, r3, #0x144
  0x000f1d88  cmp        r4, r3
  0x000f1d8c  beq        #0xf1d9c
  0x000f1d90  ldr        r3, [r4, #0x10]
  0x000f1d94  cmp        r3, #3
  0x000f1d98  ble        #0xf1e70
  0x000f1d9c  mov        r0, #0x18
  0x000f1da0  bl         #0x1a63ac
  0x000f1da4  subs       r5, r0, #0
  0x000f1da8  beq        #0xf1dd8
  0x000f1dac  ldr        r2, [pc, #0x1c0]
  0x000f1db0  mov        r3, #0
  0x000f1db4  mov        r1, #3
  0x000f1db8  str        r3, [r5]
  0x000f1dbc  str        r3, [r5, #4]
  0x000f1dc0  ldr        r2, [pc, r2]
  0x000f1dc4  str        r3, [r5, #8]
  0x000f1dc8  add        r2, r2, #0xc
  0x000f1dcc  str        r3, [r5, #0xc]
  0x000f1dd0  str        r2, [r5, #0x14]
  0x000f1dd4  str        r1, [r5, #0x10]
  0x000f1dd8  ldr        r3, [pc, #0x198]
  0x000f1ddc  add        sb, r5, #0x10
  0x000f1de0  add        r3, pc, r3
  0x000f1de4  add        r0, r3, #0x144
  0x000f1de8  add        sl, r3, #0x140
  0x000f1dec  cmp        r4, r0
  0x000f1df0  beq        #0xf1eb8
  0x000f1df4  ldr        r7, [r5, #0x10]
  0x000f1df8  ldr        r8, [r4, #0x10]
  0x000f1dfc  cmp        r7, r8
  0x000f1e00  blt        #0xf1e88
  0x000f1e04  ble        #0xf1ef0
  0x000f1e08  ldr        r3, [r3, #0x150]
  0x000f1e0c  cmp        r4, r3
  0x000f1e10  beq        #0xf1f40
  0x000f1e14  mov        r0, r4
  0x000f1e18  bl         #0x10e45b0
  0x000f1e1c  ldr        r3, [r0, #0x10]
  0x000f1e20  cmp        r7, r3
  0x000f1e24  bge        #0xf1f50
  0x000f1e28  ldr        r3, [r4, #0xc]
  0x000f1e2c  cmp        r3, #0
  0x000f1e30  movne      r4, r0
  0x000f1e34  beq        #0xf1f40
  0x000f1e38  mov        r3, r4
  0x000f1e3c  cmp        r3, #0
  0x000f1e40  beq        #0xf1f24
  0x000f1e44  mov        r0, #1
  0x000f1e48  ldr        r7, [pc, #0x12c]
  0x000f1e4c  mov        r2, r4
  0x000f1e50  mov        r1, r5
  0x000f1e54  mov        r4, r5
  0x000f1e58  add        r7, pc, r7
  0x000f1e5c  add        r3, r7, #0x144
  0x000f1e60  bl         #0x10e4698
  0x000f1e64  ldr        r3, [r7, #0x154]
  0x000f1e68  add        r3, r3, #1
  0x000f1e6c  str        r3, [r7, #0x154]
  0x000f1e70  add        r1, r4, #0x14
  0x000f1e74  mov        r0, r6
  0x000f1e78  bl         #0x11284b8
  0x000f1e7c  mov        r0, r6
  0x000f1e80  add        sp, sp, #0x10
  0x000f1e84  pop        {r4, r5, r6, r7, r8, sb, sl, pc}
