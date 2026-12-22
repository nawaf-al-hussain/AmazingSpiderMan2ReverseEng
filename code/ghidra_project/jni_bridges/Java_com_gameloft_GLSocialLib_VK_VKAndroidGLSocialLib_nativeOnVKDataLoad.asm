; libtasm2.so JNI bridge (ARMv7 ARM)
; symbol: Java_com_gameloft_GLSocialLib_VK_VKAndroidGLSocialLib_nativeOnVKDataLoad
; va == file offset (R+E LOAD, base 0)

  0x00b56c24  push       {r4, r5, r6, r7, r8, sb, sl, fp, lr}
  0x00b56c28  sub        sp, sp, #0x10000
  0x00b56c2c  ldr        r4, [pc, #0x534]
  0x00b56c30  sub        sp, sp, #0x34
  0x00b56c34  movw       r3, #0xfff0
  0x00b56c38  add        r1, sp, #0x10000
  0x00b56c3c  ldr        r5, [pc, #0x528]
  0x00b56c40  movt       r3, #0xfffe
  0x00b56c44  ldr        r4, [pc, r4]
  0x00b56c48  add        r1, r1, #0x30
  0x00b56c4c  ldr        r0, [r4]
  0x00b56c50  mov        sb, #0
  0x00b56c54  str        sb, [r1, r3]
  0x00b56c58  ldr        r5, [pc, r5]
  0x00b56c5c  ldr        ip, [r5]
  0x00b56c60  add        r6, sp, #0x30
  0x00b56c64  ldr        r3, [r0]
  0x00b56c68  mov        r7, r2
  0x00b56c6c  sub        r8, r6, #0x10
  0x00b56c70  mov        r2, #6
  0x00b56c74  add        lr, sp, #0x10000
  0x00b56c78  mov        r1, r8
  0x00b56c7c  movt       r2, #1
  0x00b56c80  ldr        r3, [r3, #0x18]
  0x00b56c84  str        ip, [lr, #0x2c]
  0x00b56c88  blx        r3
  0x00b56c8c  cmn        r0, #2
  0x00b56c90  bne        #0xb56cb0
  0x00b56c94  ldr        r0, [r4]
  0x00b56c98  mov        r2, sb
  0x00b56c9c  mov        r1, r8
  0x00b56ca0  mov        sb, #1
  0x00b56ca4  ldr        r3, [r0]
  0x00b56ca8  ldr        r3, [r3, #0x10]
  0x00b56cac  blx        r3
  0x00b56cb0  movw       r3, #0xfff0
  0x00b56cb4  add        r1, sp, #0x10000
  0x00b56cb8  movt       r3, #0xfffe
  0x00b56cbc  add        r1, r1, #0x30
  0x00b56cc0  ldr        r0, [r1, r3]
  0x00b56cc4  cmp        r0, #0
  0x00b56cc8  beq        #0xb56edc
  0x00b56ccc  ldr        r3, [r0]
  0x00b56cd0  mov        r1, r7
  0x00b56cd4  mov        r2, #0
  0x00b56cd8  ldr        fp, [pc, #0x490]
  0x00b56cdc  sub        sl, r6, #4
  0x00b56ce0  ldr        r3, [r3, #0x2a4]
  0x00b56ce4  blx        r3
  0x00b56ce8  str        r0, [sp, #8]
  0x00b56cec  add        fp, pc, fp
  0x00b56cf0  bl         #0xa5b34
  0x00b56cf4  mov        r8, r0
  0x00b56cf8  mov        r0, sl
  0x00b56cfc  mov        r1, r8
  0x00b56d00  bl         #0xa5a38
  0x00b56d04  ldr        r0, [fp]
  0x00b56d08  cmp        r0, #0
  0x00b56d0c  beq        #0xb570ec
  0x00b56d10  bl         #0xb20270
  0x00b56d14  subs       fp, r0, #0
  0x00b56d18  beq        #0xb56eac
  0x00b56d1c  ldr        r3, [fp, #8]
  0x00b56d20  sub        r3, r3, #0x12
  0x00b56d24  cmp        r3, #0x25
  0x00b56d28  addls      pc, pc, r3, lsl #2
  0x00b56d2c  b          #0xb56eac
  0x00b56d30  b          #0xb56f3c
  0x00b56d34  b          #0xb56dc8
  0x00b56d38  b          #0xb56eac
  0x00b56d3c  b          #0xb56eac
  0x00b56d40  b          #0xb56eac
  0x00b56d44  b          #0xb56eac
  0x00b56d48  b          #0xb570bc
  0x00b56d4c  b          #0xb56eac
  0x00b56d50  b          #0xb56eac
  0x00b56d54  b          #0xb570bc
  0x00b56d58  b          #0xb56eac
  0x00b56d5c  b          #0xb56eac
  0x00b56d60  b          #0xb56eac
  0x00b56d64  b          #0xb56eac
  0x00b56d68  b          #0xb56eac
  0x00b56d6c  b          #0xb56eac
  0x00b56d70  b          #0xb56eac
  0x00b56d74  b          #0xb56eac
  0x00b56d78  b          #0xb56eac
  0x00b56d7c  b          #0xb56eac
  0x00b56d80  b          #0xb56eac
  0x00b56d84  b          #0xb56eac
  0x00b56d88  b          #0xb56eac
  0x00b56d8c  b          #0xb56eac
  0x00b56d90  b          #0xb56eac
  0x00b56d94  b          #0xb56eac
  0x00b56d98  b          #0xb56eac
  0x00b56d9c  b          #0xb56eac
  0x00b56da0  b          #0xb56eac
  0x00b56da4  b          #0xb56eac
  0x00b56da8  b          #0xb56eac
  0x00b56dac  b          #0xb56eac
  0x00b56db0  b          #0xb56eac
  0x00b56db4  b          #0xb56eac
  0x00b56db8  b          #0xb56eac
  0x00b56dbc  b          #0xb56eac
  0x00b56dc0  b          #0xb56eac
  0x00b56dc4  b          #0xb56f14
  0x00b56dc8  ldr        fp, [pc, #0x3a4]
  0x00b56dcc  add        fp, pc, fp
  0x00b56dd0  ldr        sl, [fp]
  0x00b56dd4  cmp        sl, #0
  0x00b56dd8  beq        #0xb57144
  0x00b56ddc  ldr        r3, [pc, #0x394]
  0x00b56de0  add        r3, pc, r3
  0x00b56de4  ldrb       r3, [r3, #0x28]
  0x00b56de8  cmp        r3, #0
  0x00b56dec  beq        #0xb57114
  0x00b56df0  ldr        r0, [r4]
  0x00b56df4  movw       r3, #0xfff8
  0x00b56df8  add        lr, sp, #0x10000
  0x00b56dfc  movt       r3, #0xfffe
  0x00b56e00  mov        fp, #0
  0x00b56e04  add        lr, lr, #0x30
  0x00b56e08  str        fp, [lr, r3]
  0x00b56e0c  sub        r6, r6, #8
  0x00b56e10  ldr        r3, [r0]
  0x00b56e14  mov        r2, #6
  0x00b56e18  mov        r1, r6
  0x00b56e1c  movt       r2, #1
  0x00b56e20  ldr        r3, [r3, #0x18]
  0x00b56e24  blx        r3
  0x00b56e28  cmn        r0, #2
  0x00b56e2c  movne      r6, fp
  0x00b56e30  bne        #0xb56e50
  0x00b56e34  ldr        r0, [r4]
  0x00b56e38  mov        r1, r6
  0x00b56e3c  mov        r2, fp
  0x00b56e40  mov        r6, #1
  0x00b56e44  ldr        r3, [r0]
  0x00b56e48  ldr        r3, [r3, #0x10]
  0x00b56e4c  blx        r3
  0x00b56e50  movw       r3, #0xfff8
  0x00b56e54  add        r1, sp, #0x10000
  0x00b56e58  movt       r3, #0xfffe
  0x00b56e5c  add        r1, r1, #0x30
  0x00b56e60  ldr        r0, [r1, r3]
  0x00b56e64  cmp        r0, #0
  0x00b56e68  moveq      fp, r0
  0x00b56e6c  beq        #0xb56e90
  0x00b56e70  ldr        r3, [pc, #0x304]
  0x00b56e74  add        r3, pc, r3
  0x00b56e78  ldr        r1, [r3]
  0x00b56e7c  ldr        r2, [r3, #0x20]
  0x00b56e80  bl         #0xe8130
  0x00b56e84  subs       r3, r0, #1
  0x00b56e88  rsbs       fp, r3, #0
  0x00b56e8c  adcs       fp, fp, r3
  0x00b56e90  cmp        r6, #0
  0x00b56e94  beq        #0xb56ea8
  0x00b56e98  ldr        r0, [r4]
  0x00b56e9c  ldr        r3, [r0]
  0x00b56ea0  ldr        r3, [r3, #0x14]
  0x00b56ea4  blx        r3
  0x00b56ea8  strb       fp, [sl, #0x20]
  0x00b56eac  mov        r0, r8
  0x00b56eb0  bl         #0xa5ae0
  0x00b56eb4  movw       r3, #0xfff0
  0x00b56eb8  add        ip, sp, #0x10000
  0x00b56ebc  movt       r3, #0xfffe
  0x00b56ec0  add        ip, ip, #0x30
  0x00b56ec4  ldr        r0, [ip, r3]
  0x00b56ec8  mov        r1, r7
  0x00b56ecc  ldr        r2, [sp, #8]
  0x00b56ed0  ldr        r3, [r0]
  0x00b56ed4  ldr        r3, [r3, #0x2a8]
  0x00b56ed8  blx        r3
  0x00b56edc  cmp        sb, #0
  0x00b56ee0  beq        #0xb56ef4
  0x00b56ee4  ldr        r0, [r4]
  0x00b56ee8  ldr        r3, [r0]
  0x00b56eec  ldr        r3, [r3, #0x14]
  0x00b56ef0  blx        r3
  0x00b56ef4  add        r1, sp, #0x10000
  0x00b56ef8  ldr        r2, [r1, #0x2c]
  0x00b56efc  ldr        r3, [r5]
  0x00b56f00  cmp        r2, r3
  0x00b56f04  bne        #0xb57164
  0x00b56f08  add        sp, sp, #0x10000
  0x00b56f0c  add        sp, sp, #0x34
  0x00b56f10  pop        {r4, r5, r6, r7, r8, sb, sl, fp, pc}
