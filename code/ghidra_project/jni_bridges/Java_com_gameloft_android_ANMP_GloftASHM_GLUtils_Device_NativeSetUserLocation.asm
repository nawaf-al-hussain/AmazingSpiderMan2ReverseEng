; libtasm2.so JNI bridge (ARMv7 ARM)
; symbol: Java_com_gameloft_android_ANMP_GloftASHM_GLUtils_Device_NativeSetUserLocation
; va == file offset (R+E LOAD, base 0)

  0x000ea0ec  push       {r4, r5, r6, r7, r8, sb, sl, fp, lr}
  0x000ea0f0  mov        fp, #0
  0x000ea0f4  ldr        r7, [pc, #0x15c]
  0x000ea0f8  mov        sl, r2
  0x000ea0fc  mov        r2, #6
  0x000ea100  vpush      {d8}
  0x000ea104  sub        sp, sp, #0x14
  0x000ea108  ldr        r7, [pc, r7]
  0x000ea10c  add        r6, sp, #0x10
  0x000ea110  ldr        r0, [r7]
  0x000ea114  movt       r2, #1
  0x000ea118  str        fp, [r6, #-8]!
  0x000ea11c  mov        r1, r6
  0x000ea120  vldr       d8, [sp, #0x40]
  0x000ea124  ldr        r3, [r0]
  0x000ea128  ldrd       r4, r5, [sp, #0x48]
  0x000ea12c  ldr        r8, [sp, #0x54]
  0x000ea130  ldr        r3, [r3, #0x18]
  0x000ea134  blx        r3
  0x000ea138  cmn        r0, #2
  0x000ea13c  bne        #0xea15c
  0x000ea140  ldr        r0, [r7]
  0x000ea144  mov        r2, fp
  0x000ea148  mov        r1, r6
  0x000ea14c  mov        fp, #1
  0x000ea150  ldr        r3, [r0]
  0x000ea154  ldr        r3, [r3, #0x10]
  0x000ea158  blx        r3
  0x000ea15c  ldr        r3, [pc, #0xf8]
  0x000ea160  mov        r1, r8
  0x000ea164  ldr        r6, [sp, #8]
  0x000ea168  mov        r2, #0
  0x000ea16c  add        r3, pc, r3
  0x000ea170  ldr        ip, [r6]
  0x000ea174  mov        sb, r3
  0x000ea178  strd       r4, r5, [r3, #0x60]
  0x000ea17c  mov        r0, r6
  0x000ea180  str        sl, [r3, #0x50]
  0x000ea184  add        r5, sp, #0xc
  0x000ea188  vstr       d8, [r3, #0x58]
  0x000ea18c  ldr        r3, [sp, #0x50]
  0x000ea190  ldr        ip, [ip, #0x2a4]
  0x000ea194  str        r3, [sb, #0x68]
  0x000ea198  blx        ip
  0x000ea19c  mov        r4, r0
  0x000ea1a0  add        r2, sp, #4
  0x000ea1a4  mov        r1, r4
  0x000ea1a8  mov        r0, r5
  0x000ea1ac  bl         #0x1128de8
  0x000ea1b0  add        r0, sb, #0x6c
  0x000ea1b4  mov        r1, r5
  0x000ea1b8  bl         #0x11269ac
  0x000ea1bc  ldr        r2, [sp, #0xc]
  0x000ea1c0  ldr        r3, [pc, #0x98]
  0x000ea1c4  sub        r0, r2, #0xc
  0x000ea1c8  ldr        r3, [pc, r3]
  0x000ea1cc  cmp        r0, r3
  0x000ea1d0  bne        #0xea224
  0x000ea1d4  ldr        r3, [r6]
  0x000ea1d8  mov        r2, r4
  0x000ea1dc  mov        r0, r6
  0x000ea1e0  mov        r1, r8
  0x000ea1e4  ldr        r3, [r3, #0x2a8]
  0x000ea1e8  blx        r3
  0x000ea1ec  ldr        r3, [r6]
  0x000ea1f0  mov        r1, r8
  0x000ea1f4  mov        r0, r6
  0x000ea1f8  ldr        r3, [r3, #0x5c]
  0x000ea1fc  blx        r3
  0x000ea200  cmp        fp, #0
  0x000ea204  beq        #0xea218
  0x000ea208  ldr        r0, [r7]
  0x000ea20c  ldr        r3, [r0]
  0x000ea210  ldr        r3, [r3, #0x14]
  0x000ea214  blx        r3
  0x000ea218  add        sp, sp, #0x14
  0x000ea21c  vpop       {d8}
  0x000ea220  pop        {r4, r5, r6, r7, r8, sb, sl, fp, pc}
