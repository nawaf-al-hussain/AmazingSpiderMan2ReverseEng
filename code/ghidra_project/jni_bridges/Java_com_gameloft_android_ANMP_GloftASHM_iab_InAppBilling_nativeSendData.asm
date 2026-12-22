; libtasm2.so JNI bridge (ARMv7 ARM)
; symbol: Java_com_gameloft_android_ANMP_GloftASHM_iab_InAppBilling_nativeSendData
; va == file offset (R+E LOAD, base 0)

  0x00aeb99c  push       {r4, lr}
  0x00aeb9a0  mov        r4, r2
  0x00aeb9a4  bl         #0xae2438
  0x00aeb9a8  mov        r1, r4
  0x00aeb9ac  pop        {r4, lr}
  0x00aeb9b0  b          #0xae7610
  0x00aeb9b4  push       {r4, r5, r6, r7, lr}
  0x00aeb9b8  mov        r6, r0
  0x00aeb9bc  ldr        r4, [pc, #0x9c]
  0x00aeb9c0  sub        sp, sp, #0xc
  0x00aeb9c4  mov        r7, #0
  0x00aeb9c8  add        r5, sp, #8
  0x00aeb9cc  str        r7, [r5, #-8]!
  0x00aeb9d0  mov        r2, #6
  0x00aeb9d4  ldr        r4, [pc, r4]
  0x00aeb9d8  mov        r1, sp
  0x00aeb9dc  ldr        r0, [r4]
  0x00aeb9e0  movt       r2, #1
  0x00aeb9e4  ldr        ip, [r0]
  0x00aeb9e8  ldr        r3, [ip, #0x18]
  0x00aeb9ec  blx        r3
  0x00aeb9f0  cmn        r0, #2
  0x00aeb9f4  beq        #0xaeba18
  0x00aeb9f8  ldr        r0, [sp]
  0x00aeb9fc  ldr        r1, [r6, #0x3c]
  0x00aeba00  ldr        r2, [r6, #0x40]
  0x00aeba04  bl         #0x13ec60
  0x00aeba08  mov        r5, r0
  0x00aeba0c  mov        r0, r5
  0x00aeba10  add        sp, sp, #0xc
  0x00aeba14  pop        {r4, r5, r6, r7, pc}
