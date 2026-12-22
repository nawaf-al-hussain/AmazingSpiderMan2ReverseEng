; libtasm2.so JNI bridge (ARMv7 ARM)
; symbol: Java_com_gameloft_android_ANMP_GloftASHM_GLUtils_SUtils_nativeInit
; va == file offset (R+E LOAD, base 0)

  0x000f03d4  push       {r3, lr}
  0x000f03d8  mov        r0, r1
  0x000f03dc  bl         #0xefdc4
  0x000f03e0  pop        {r3, lr}
  0x000f03e4  b          #0x13edb0
  0x000f03e8  ldr        r1, [pc, #0xa8]
  0x000f03ec  mov        r3, #0
  0x000f03f0  push       {r4, lr}
  0x000f03f4  sub        sp, sp, #0x20
  0x000f03f8  str        r3, [sp, #0x10]
  0x000f03fc  mov        r4, r0
  0x000f0400  add        r1, pc, r1
  0x000f0404  ldr        r3, [r1, #0x130]
  0x000f0408  add        r1, r1, #0x12c
  0x000f040c  cmp        r3, #0
  0x000f0410  beq        #0xf0450
  0x000f0414  ldr        r2, [r3, #0x10]
  0x000f0418  cmp        r2, #0
  0x000f041c  movge      r1, r3
  0x000f0420  ldrlt      r3, [r3, #0xc]
  0x000f0424  ldrge      r3, [r3, #8]
  0x000f0428  cmp        r3, #0
  0x000f042c  bne        #0xf0414
  0x000f0430  ldr        r3, [pc, #0x64]
  0x000f0434  add        r3, pc, r3
  0x000f0438  add        r3, r3, #0x12c
  0x000f043c  cmp        r1, r3
  0x000f0440  beq        #0xf0450
  0x000f0444  ldr        r3, [r1, #0x10]
  0x000f0448  cmp        r3, #0
  0x000f044c  ble        #0xf0480
  0x000f0450  add        r3, sp, #0x20
  0x000f0454  add        r2, sp, #0x10
  0x000f0458  str        r2, [r3, #-8]!
  0x000f045c  add        r2, sp, #0xc
  0x000f0460  ldr        r0, [pc, #0x38]
  0x000f0464  str        r2, [sp]
  0x000f0468  ldr        r2, [pc, #0x34]
  0x000f046c  add        r0, pc, r0
  0x000f0470  add        r0, r0, #0x128
  0x000f0474  add        r2, pc, r2
  0x000f0478  bl         #0xefad0
  0x000f047c  mov        r1, r0
  0x000f0480  add        r1, r1, #0x14
  0x000f0484  mov        r0, r4
  0x000f0488  bl         #0x11284b8
  0x000f048c  mov        r0, r4
  0x000f0490  add        sp, sp, #0x20
  0x000f0494  pop        {r4, pc}
