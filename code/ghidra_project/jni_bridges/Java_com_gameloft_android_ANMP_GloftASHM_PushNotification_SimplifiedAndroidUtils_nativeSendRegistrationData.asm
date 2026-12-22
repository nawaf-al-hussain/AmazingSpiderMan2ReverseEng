; libtasm2.so JNI bridge (ARMv7 ARM)
; symbol: Java_com_gameloft_android_ANMP_GloftASHM_PushNotification_SimplifiedAndroidUtils_nativeSendRegistrationData
; va == file offset (R+E LOAD, base 0)

  0x000fbee8  push       {r4, r5, r6, r7, r8, lr}
  0x000fbeec  sub        sp, sp, #0x10
  0x000fbef0  ldr        r5, [pc, #0x13c]
  0x000fbef4  add        r4, sp, #0x10
  0x000fbef8  mov        r7, #0
  0x000fbefc  mov        r6, r2
  0x000fbf00  str        r7, [r4, #-8]!
  0x000fbf04  mov        r2, #6
  0x000fbf08  ldr        r5, [pc, r5]
  0x000fbf0c  mov        r1, r4
  0x000fbf10  ldr        r0, [r5]
  0x000fbf14  movt       r2, #1
  0x000fbf18  ldr        r3, [r0]
  0x000fbf1c  ldr        r3, [r3, #0x18]
  0x000fbf20  blx        r3
  0x000fbf24  cmn        r0, #2
  0x000fbf28  bne        #0xfbf48
  0x000fbf2c  ldr        r0, [r5]
  0x000fbf30  mov        r2, r7
  0x000fbf34  mov        r1, r4
  0x000fbf38  mov        r7, #1
  0x000fbf3c  ldr        r3, [r0]
  0x000fbf40  ldr        r3, [r3, #0x10]
  0x000fbf44  blx        r3
  0x000fbf48  ldr        r0, [sp, #8]
  0x000fbf4c  mov        r2, sp
  0x000fbf50  mov        r1, r6
  0x000fbf54  ldr        r4, [pc, #0xdc]
  0x000fbf58  ldr        r3, [r0]
  0x000fbf5c  ldr        r3, [r3, #0x2a4]
  0x000fbf60  blx        r3
  0x000fbf64  ldrb       r3, [sp]
  0x000fbf68  ldr        r4, [pc, r4]
  0x000fbf6c  add        r2, r4, #0xc
  0x000fbf70  mov        r8, r0
  0x000fbf74  str        r2, [sp, #0xc]
  0x000fbf78  cmp        r3, #1
  0x000fbf7c  beq        #0xfbfe8
  0x000fbf80  ldr        ip, [pc, #0xb4]
  0x000fbf84  add        ip, pc, ip
  0x000fbf88  ldr        r3, [ip]
  0x000fbf8c  cmp        r3, #0
  0x000fbf90  beq        #0xfbfa0
  0x000fbf94  ldr        r1, [ip, #4]
  0x000fbf98  add        r0, sp, #0xc
  0x000fbf9c  blx        r3
  0x000fbfa0  ldr        r0, [sp, #8]
  0x000fbfa4  mov        r1, r6
  0x000fbfa8  mov        r2, r8
  0x000fbfac  ldr        r3, [r0]
  0x000fbfb0  ldr        r3, [r3, #0x2a8]
  0x000fbfb4  blx        r3
  0x000fbfb8  ldr        r3, [sp, #0xc]
  0x000fbfbc  sub        r0, r3, #0xc
  0x000fbfc0  cmp        r0, r4
  0x000fbfc4  bne        #0xfc000
  0x000fbfc8  cmp        r7, #0
  0x000fbfcc  beq        #0xfbfe0
  0x000fbfd0  ldr        r0, [r5]
  0x000fbfd4  ldr        r3, [r0]
  0x000fbfd8  ldr        r3, [r3, #0x14]
  0x000fbfdc  blx        r3
  0x000fbfe0  add        sp, sp, #0x10
  0x000fbfe4  pop        {r4, r5, r6, r7, r8, pc}
