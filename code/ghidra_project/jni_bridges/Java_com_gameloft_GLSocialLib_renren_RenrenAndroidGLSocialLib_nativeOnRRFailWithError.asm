; libtasm2.so JNI bridge (ARMv7 ARM)
; symbol: Java_com_gameloft_GLSocialLib_renren_RenrenAndroidGLSocialLib_nativeOnRRFailWithError
; va == file offset (R+E LOAD, base 0)

  0x00b6bd24  push       {r4, r5, r6, r7, r8, sb, sl, lr}
  0x00b6bd28  sub        sp, sp, #0x10
  0x00b6bd2c  ldr        r4, [pc, #0x184]
  0x00b6bd30  add        r5, sp, #0x10
  0x00b6bd34  mov        r6, #0
  0x00b6bd38  mov        r7, r2
  0x00b6bd3c  str        r6, [r5, #-8]!
  0x00b6bd40  mov        r2, #6
  0x00b6bd44  ldr        r4, [pc, r4]
  0x00b6bd48  mov        r1, r5
  0x00b6bd4c  ldr        r0, [r4]
  0x00b6bd50  movt       r2, #1
  0x00b6bd54  ldr        r3, [r0]
  0x00b6bd58  ldr        r3, [r3, #0x18]
  0x00b6bd5c  blx        r3
  0x00b6bd60  cmn        r0, #2
  0x00b6bd64  bne        #0xb6bd84
  0x00b6bd68  ldr        r0, [r4]
  0x00b6bd6c  mov        r2, r6
  0x00b6bd70  mov        r1, r5
  0x00b6bd74  mov        r6, #1
  0x00b6bd78  ldr        r3, [r0]
  0x00b6bd7c  ldr        r3, [r3, #0x10]
  0x00b6bd80  blx        r3
  0x00b6bd84  ldr        r0, [sp, #8]
  0x00b6bd88  cmp        r0, #0
  0x00b6bd8c  beq        #0xb6be48
  0x00b6bd90  ldr        r3, [r0]
  0x00b6bd94  mov        r1, r7
  0x00b6bd98  ldr        r5, [pc, #0x11c]
  0x00b6bd9c  mov        r2, #0
  0x00b6bda0  ldr        r3, [r3, #0x2a4]
  0x00b6bda4  add        r5, pc, r5
  0x00b6bda8  blx        r3
  0x00b6bdac  ldr        r3, [r5]
  0x00b6bdb0  mov        r8, r0
  0x00b6bdb4  cmp        r3, #0
  0x00b6bdb8  movne      r0, r3
  0x00b6bdbc  beq        #0xb6be68
  0x00b6bdc0  bl         #0xb20270
  0x00b6bdc4  subs       r5, r0, #0
  0x00b6bdc8  beq        #0xb6be30
  0x00b6bdcc  add        sb, sp, #0xc
  0x00b6bdd0  mov        r1, r8
  0x00b6bdd4  add        r2, sp, #4
  0x00b6bdd8  mov        r0, sb
  0x00b6bddc  bl         #0x1128de8
  0x00b6bde0  ldr        r2, [r5, #0x3c]
  0x00b6bde4  mov        r1, #0
  0x00b6bde8  add        sl, r5, #0x3c
  0x00b6bdec  mov        r3, r1
  0x00b6bdf0  mov        r0, sl
  0x00b6bdf4  ldr        r2, [r2, #-0xc]
  0x00b6bdf8  bl         #0x1127354
  0x00b6bdfc  mov        r1, sb
  0x00b6be00  mov        r0, sl
  0x00b6be04  bl         #0x1128540
  0x00b6be08  ldr        r2, [sp, #0xc]
  0x00b6be0c  mov        r0, #1
  0x00b6be10  ldr        r3, [pc, #0xa8]
  0x00b6be14  mov        r1, #4
  0x00b6be18  str        r0, [r5, #0xc]
  0x00b6be1c  sub        r0, r2, #0xc
  0x00b6be20  str        r1, [r5, #4]
  0x00b6be24  ldr        r3, [pc, r3]
  0x00b6be28  cmp        r0, r3
  0x00b6be2c  bne        #0xb6be84
  0x00b6be30  ldr        r0, [sp, #8]
  0x00b6be34  mov        r1, r7
  0x00b6be38  mov        r2, r8
  0x00b6be3c  ldr        ip, [r0]
  0x00b6be40  ldr        r3, [ip, #0x2a8]
  0x00b6be44  blx        r3
  0x00b6be48  cmp        r6, #0
  0x00b6be4c  beq        #0xb6be60
  0x00b6be50  ldr        r0, [r4]
  0x00b6be54  ldr        r3, [r0]
  0x00b6be58  ldr        r3, [r3, #0x14]
  0x00b6be5c  blx        r3
  0x00b6be60  add        sp, sp, #0x10
  0x00b6be64  pop        {r4, r5, r6, r7, r8, sb, sl, pc}
