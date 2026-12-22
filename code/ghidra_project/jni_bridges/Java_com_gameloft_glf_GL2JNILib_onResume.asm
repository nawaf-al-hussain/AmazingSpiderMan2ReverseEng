; libtasm2.so JNI bridge (ARMv7 ARM)
; symbol: Java_com_gameloft_glf_GL2JNILib_onResume
; va == file offset (R+E LOAD, base 0)

  0x00a851b0  ldr        r3, [pc, #0xf8]
  0x00a851b4  push       {r4, r5, lr}
  0x00a851b8  sub        sp, sp, #0xc
  0x00a851bc  add        r3, pc, r3
  0x00a851c0  ldr        r2, [r3, #0xc0]
  0x00a851c4  cmp        r2, #0
  0x00a851c8  beq        #0xa85200
  0x00a851cc  ldr        r2, [r3, #0xc4]
  0x00a851d0  cmp        r2, #0
  0x00a851d4  beq        #0xa85200
  0x00a851d8  ldr        r0, [r3, #0x10]
  0x00a851dc  mov        ip, #0x65
  0x00a851e0  mov        r2, #0
  0x00a851e4  mov        r3, #5
  0x00a851e8  mov        r1, sp
  0x00a851ec  strh       ip, [sp]
  0x00a851f0  add        r0, r0, #0x1a4
  0x00a851f4  strh       r2, [sp, #2]
  0x00a851f8  str        r3, [sp, #4]
  0x00a851fc  bl         #0xa8472c
  0x00a85200  ldr        r4, [pc, #0xac]
  0x00a85204  add        r4, pc, r4
  0x00a85208  ldr        r3, [r4, #0x14]
  0x00a8520c  cmp        r3, #0
  0x00a85210  ble        #0xa85254
  0x00a85214  ldr        r5, [pc, #0x9c]
  0x00a85218  add        r5, pc, r5
  0x00a8521c  ldr        r1, [r5, #0x58]
  0x00a85220  cmp        r1, #0
  0x00a85224  beq        #0xa85254
  0x00a85228  ldr        r0, [r5]
  0x00a8522c  bl         #0xa680c
  0x00a85230  ldr        r1, [r4, #0x14]
  0x00a85234  mov        r0, #0x3e8
  0x00a85238  bl         #0x11338e0
  0x00a8523c  ldr        r3, [r5]
  0x00a85240  mov        r2, #0x3e8
  0x00a85244  mul        r2, r2, r0
  0x00a85248  ldr        r1, [r5, #0x58]
  0x00a8524c  mov        r0, r3
  0x00a85250  bl         #0xa6818
  0x00a85254  ldr        r5, [pc, #0x60]
  0x00a85258  add        r5, pc, r5
  0x00a8525c  ldr        r3, [r5, #0x18]
  0x00a85260  cmp        r3, #0
  0x00a85264  ble        #0xa852a8
  0x00a85268  ldr        r4, [pc, #0x50]
  0x00a8526c  add        r4, pc, r4
  0x00a85270  ldr        r1, [r4, #0x5c]
  0x00a85274  cmp        r1, #0
  0x00a85278  beq        #0xa852a8
  0x00a8527c  ldr        r0, [r4]
  0x00a85280  bl         #0xa680c
  0x00a85284  ldr        r1, [r5, #0x18]
  0x00a85288  mov        r0, #0x3e8
  0x00a8528c  bl         #0x11338e0
  0x00a85290  ldr        r3, [r4]
  0x00a85294  mov        r2, #0x3e8
  0x00a85298  mul        r2, r2, r0
  0x00a8529c  ldr        r1, [r4, #0x5c]
  0x00a852a0  mov        r0, r3
  0x00a852a4  bl         #0xa6818
  0x00a852a8  add        sp, sp, #0xc
  0x00a852ac  pop        {r4, r5, pc}
