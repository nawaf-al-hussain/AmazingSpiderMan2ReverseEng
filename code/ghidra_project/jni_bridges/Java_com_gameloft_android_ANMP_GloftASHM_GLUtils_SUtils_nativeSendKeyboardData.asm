; libtasm2.so JNI bridge (ARMv7 ARM)
; symbol: Java_com_gameloft_android_ANMP_GloftASHM_GLUtils_SUtils_nativeSendKeyboardData
; va == file offset (R+E LOAD, base 0)

  0x000edbec  mov        r0, r2
  0x000edbf0  b          #0xeda98
  0x000edbf4  push       {r4, r5, r6, r7, lr}
  0x000edbf8  mov        r7, r0
  0x000edbfc  ldr        r4, [pc, #0xa4]
  0x000edc00  sub        sp, sp, #0xc
  0x000edc04  mov        r6, #0
  0x000edc08  add        r5, sp, #8
  0x000edc0c  str        r6, [r5, #-8]!
  0x000edc10  mov        r2, #6
  0x000edc14  ldr        r4, [pc, r4]
  0x000edc18  mov        r1, sp
  0x000edc1c  ldr        r0, [r4]
  0x000edc20  movt       r2, #1
  0x000edc24  ldr        ip, [r0]
  0x000edc28  ldr        r3, [ip, #0x18]
  0x000edc2c  blx        r3
  0x000edc30  cmn        r0, #2
  0x000edc34  beq        #0xedc5c
  0x000edc38  ldr        r0, [sp]
  0x000edc3c  mov        r1, r7
  0x000edc40  ldr        r3, [r0]
  0x000edc44  ldr        r3, [r3, #0x29c]
  0x000edc48  blx        r3
  0x000edc4c  mov        r5, r0
  0x000edc50  mov        r0, r5
  0x000edc54  add        sp, sp, #0xc
  0x000edc58  pop        {r4, r5, r6, r7, pc}
