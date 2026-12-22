; libtasm2.so JNI bridge (ARMv7 ARM)
; symbol: Java_com_gameloft_android_ANMP_GloftASHM_PushNotification_SimplifiedAndroidUtils_nativeSendPNData
; va == file offset (R+E LOAD, base 0)

  0x000fbda4  push       {r4, r5, r6, r7, r8, sb, lr}
  0x000fbda8  sub        sp, sp, #0x14
  0x000fbdac  ldr        r5, [pc, #0x12c]
  0x000fbdb0  add        r4, sp, #0x10
  0x000fbdb4  mov        r7, #0
  0x000fbdb8  mov        r6, r2
  0x000fbdbc  str        r7, [r4, #-8]!
  0x000fbdc0  mov        r2, #6
  0x000fbdc4  ldr        r5, [pc, r5]
  0x000fbdc8  mov        r1, r4
  0x000fbdcc  ldr        r0, [r5]
  0x000fbdd0  movt       r2, #1
  0x000fbdd4  ldr        r3, [r0]
  0x000fbdd8  ldr        r3, [r3, #0x18]
  0x000fbddc  blx        r3
  0x000fbde0  cmn        r0, #2
  0x000fbde4  bne        #0xfbe04
  0x000fbde8  ldr        r0, [r5]
  0x000fbdec  mov        r2, r7
  0x000fbdf0  mov        r1, r4
  0x000fbdf4  mov        r7, #1
  0x000fbdf8  ldr        r3, [r0]
  0x000fbdfc  ldr        r3, [r3, #0x10]
  0x000fbe00  blx        r3
  0x000fbe04  ldr        r0, [sp, #8]
  0x000fbe08  mov        r2, sp
  0x000fbe0c  mov        r1, r6
  0x000fbe10  ldr        r4, [pc, #0xcc]
  0x000fbe14  ldr        r3, [r0]
  0x000fbe18  ldr        r3, [r3, #0x2a4]
  0x000fbe1c  blx        r3
  0x000fbe20  ldrb       r3, [sp]
  0x000fbe24  ldr        r4, [pc, r4]
  0x000fbe28  add        r2, r4, #0xc
  0x000fbe2c  mov        r8, r0
  0x000fbe30  str        r2, [sp, #0xc]
  0x000fbe34  cmp        r3, #1
  0x000fbe38  addne      sb, sp, #0xc
  0x000fbe3c  beq        #0xfbe90
  0x000fbe40  mov        r0, sb
  0x000fbe44  bl         #0x149508
  0x000fbe48  ldr        r0, [sp, #8]
  0x000fbe4c  mov        r1, r6
  0x000fbe50  mov        r2, r8
  0x000fbe54  ldr        r3, [r0]
  0x000fbe58  ldr        r3, [r3, #0x2a8]
  0x000fbe5c  blx        r3
  0x000fbe60  ldr        r3, [sp, #0xc]
  0x000fbe64  sub        r0, r3, #0xc
  0x000fbe68  cmp        r0, r4
  0x000fbe6c  bne        #0xfbeac
  0x000fbe70  cmp        r7, #0
  0x000fbe74  beq        #0xfbe88
  0x000fbe78  ldr        r0, [r5]
  0x000fbe7c  ldr        r3, [r0]
  0x000fbe80  ldr        r3, [r3, #0x14]
  0x000fbe84  blx        r3
  0x000fbe88  add        sp, sp, #0x14
  0x000fbe8c  pop        {r4, r5, r6, r7, r8, sb, pc}
