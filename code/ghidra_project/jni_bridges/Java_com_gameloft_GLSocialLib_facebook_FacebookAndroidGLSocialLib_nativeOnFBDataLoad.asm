; libtasm2.so JNI bridge (ARMv7 ARM)
; symbol: Java_com_gameloft_GLSocialLib_facebook_FacebookAndroidGLSocialLib_nativeOnFBDataLoad
; va == file offset (R+E LOAD, base 0)

  0x00b4cf4c  push       {r4, r5, r6, r7, r8, lr}
  0x00b4cf50  sub        sp, sp, #0x10
  0x00b4cf54  ldr        r4, [pc, #0x114]
  0x00b4cf58  add        r5, sp, #0x10
  0x00b4cf5c  mov        r6, #0
  0x00b4cf60  mov        r7, r2
  0x00b4cf64  str        r6, [r5, #-8]!
  0x00b4cf68  mov        r2, #6
  0x00b4cf6c  ldr        r4, [pc, r4]
  0x00b4cf70  mov        r1, r5
  0x00b4cf74  ldr        r0, [r4]
  0x00b4cf78  movt       r2, #1
  0x00b4cf7c  ldr        r3, [r0]
  0x00b4cf80  ldr        r3, [r3, #0x18]
  0x00b4cf84  blx        r3
  0x00b4cf88  cmn        r0, #2
  0x00b4cf8c  bne        #0xb4cfac
  0x00b4cf90  ldr        r0, [r4]
  0x00b4cf94  mov        r2, r6
  0x00b4cf98  mov        r1, r5
  0x00b4cf9c  mov        r6, #1
  0x00b4cfa0  ldr        r3, [r0]
  0x00b4cfa4  ldr        r3, [r3, #0x10]
  0x00b4cfa8  blx        r3
  0x00b4cfac  ldr        r0, [sp, #8]
  0x00b4cfb0  cmp        r0, #0
  0x00b4cfb4  beq        #0xb4d01c
  0x00b4cfb8  ldr        r3, [r0]
  0x00b4cfbc  mov        r1, r7
  0x00b4cfc0  mov        r2, #0
  0x00b4cfc4  add        r8, sp, #0xc
  0x00b4cfc8  ldr        r3, [r3, #0x2a4]
  0x00b4cfcc  blx        r3
  0x00b4cfd0  mov        r5, r0
  0x00b4cfd4  mov        r2, sp
  0x00b4cfd8  mov        r1, r5
  0x00b4cfdc  mov        r0, r8
  0x00b4cfe0  bl         #0x1128de8
  0x00b4cfe4  mov        r0, r8
  0x00b4cfe8  bl         #0xb48740
  0x00b4cfec  ldr        r2, [sp, #0xc]
  0x00b4cff0  ldr        r3, [pc, #0x7c]
  0x00b4cff4  sub        r0, r2, #0xc
  0x00b4cff8  ldr        r3, [pc, r3]
  0x00b4cffc  cmp        r0, r3
  0x00b4d000  bne        #0xb4d03c
  0x00b4d004  ldr        r0, [sp, #8]
  0x00b4d008  mov        r1, r7
  0x00b4d00c  mov        r2, r5
  0x00b4d010  ldr        r3, [r0]
  0x00b4d014  ldr        r3, [r3, #0x2a8]
  0x00b4d018  blx        r3
  0x00b4d01c  cmp        r6, #0
  0x00b4d020  beq        #0xb4d034
  0x00b4d024  ldr        r0, [r4]
  0x00b4d028  ldr        r3, [r0]
  0x00b4d02c  ldr        r3, [r3, #0x14]
  0x00b4d030  blx        r3
  0x00b4d034  add        sp, sp, #0x10
  0x00b4d038  pop        {r4, r5, r6, r7, r8, pc}
