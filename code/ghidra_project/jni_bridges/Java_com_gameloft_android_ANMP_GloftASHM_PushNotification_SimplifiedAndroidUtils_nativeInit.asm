; libtasm2.so JNI bridge (ARMv7 ARM)
; symbol: Java_com_gameloft_android_ANMP_GloftASHM_PushNotification_SimplifiedAndroidUtils_nativeInit
; va == file offset (R+E LOAD, base 0)

  0x000fbb74  ldr        r3, [pc, #0x1e8]
  0x000fbb78  push       {r4, r5, r6, r7, lr}
  0x000fbb7c  mov        r5, r1
  0x000fbb80  sub        sp, sp, #0xc
  0x000fbb84  add        r3, pc, r3
  0x000fbb88  ldr        r4, [r3, #8]
  0x000fbb8c  cmp        r4, #0
  0x000fbb90  beq        #0xfbba0
  0x000fbb94  bl         #0x13edb0
  0x000fbb98  add        sp, sp, #0xc
  0x000fbb9c  pop        {r4, r5, r6, r7, pc}
