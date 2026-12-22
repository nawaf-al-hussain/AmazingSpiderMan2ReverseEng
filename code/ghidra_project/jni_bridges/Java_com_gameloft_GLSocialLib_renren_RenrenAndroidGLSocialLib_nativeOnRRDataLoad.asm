; libtasm2.so JNI bridge (ARMv7 ARM)
; symbol: Java_com_gameloft_GLSocialLib_renren_RenrenAndroidGLSocialLib_nativeOnRRDataLoad
; va == file offset (R+E LOAD, base 0)

  0x00b70dec  push       {r4, r5, r6, r7, lr}
  0x00b70df0  sub        sp, sp, #0xc
  0x00b70df4  ldr        r4, [pc, #0xb0]
  0x00b70df8  mov        r6, #0
  0x00b70dfc  add        r5, sp, #8
  0x00b70e00  mov        r7, r2
  0x00b70e04  str        r6, [r5, #-8]!
  0x00b70e08  mov        r2, #6
  0x00b70e0c  ldr        r4, [pc, r4]
  0x00b70e10  mov        r1, sp
  0x00b70e14  ldr        r0, [r4]
  0x00b70e18  movt       r2, #1
  0x00b70e1c  ldr        r3, [r0]
  0x00b70e20  ldr        r3, [r3, #0x18]
  0x00b70e24  blx        r3
  0x00b70e28  cmn        r0, #2
  0x00b70e2c  bne        #0xb70e4c
  0x00b70e30  ldr        r0, [r4]
  0x00b70e34  mov        r2, r6
  0x00b70e38  mov        r1, sp
  0x00b70e3c  mov        r6, #1
  0x00b70e40  ldr        r3, [r0]
  0x00b70e44  ldr        r3, [r3, #0x10]
  0x00b70e48  blx        r3
  0x00b70e4c  ldr        r0, [sp]
  0x00b70e50  cmp        r0, #0
  0x00b70e54  beq        #0xb70e8c
  0x00b70e58  ldr        r3, [r0]
  0x00b70e5c  mov        r1, r7
  0x00b70e60  mov        r2, #0
  0x00b70e64  ldr        r3, [r3, #0x2a4]
  0x00b70e68  blx        r3
  0x00b70e6c  mov        r5, r0
  0x00b70e70  bl         #0xb6d838
  0x00b70e74  ldr        r0, [sp]
  0x00b70e78  mov        r2, r5
  0x00b70e7c  mov        r1, r7
  0x00b70e80  ldr        r3, [r0]
  0x00b70e84  ldr        r3, [r3, #0x2a8]
  0x00b70e88  blx        r3
  0x00b70e8c  cmp        r6, #0
  0x00b70e90  beq        #0xb70ea4
  0x00b70e94  ldr        r0, [r4]
  0x00b70e98  ldr        r3, [r0]
  0x00b70e9c  ldr        r3, [r3, #0x14]
  0x00b70ea0  blx        r3
  0x00b70ea4  add        sp, sp, #0xc
  0x00b70ea8  pop        {r4, r5, r6, r7, pc}
