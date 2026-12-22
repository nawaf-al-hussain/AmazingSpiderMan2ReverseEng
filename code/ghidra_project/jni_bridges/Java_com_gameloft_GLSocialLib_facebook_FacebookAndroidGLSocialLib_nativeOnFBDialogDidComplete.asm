; libtasm2.so JNI bridge (ARMv7 ARM)
; symbol: Java_com_gameloft_GLSocialLib_facebook_FacebookAndroidGLSocialLib_nativeOnFBDialogDidComplete
; va == file offset (R+E LOAD, base 0)

  0x00b43664  push       {r3, r4, r5, lr}
  0x00b43668  ldr        r4, [pc, #0x190]
  0x00b4366c  add        r4, pc, r4
  0x00b43670  ldr        r0, [r4]
  0x00b43674  cmp        r0, #0
  0x00b43678  beq        #0xb437e4
  0x00b4367c  bl         #0xb20270
  0x00b43680  subs       r1, r0, #0
  0x00b43684  popeq      {r3, r4, r5, pc}
