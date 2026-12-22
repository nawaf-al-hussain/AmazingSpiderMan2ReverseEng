; libtasm2.so JNI bridge (ARMv7 ARM)
; symbol: Java_com_gameloft_GLSocialLib_VK_VKAndroidGLSocialLib_nativeOnVKDialogDidNotComplete
; va == file offset (R+E LOAD, base 0)

  0x00b55d6c  push       {r3, r4, r5, lr}
  0x00b55d70  ldr        r4, [pc, #0x60]
  0x00b55d74  add        r4, pc, r4
  0x00b55d78  ldr        r0, [r4]
  0x00b55d7c  cmp        r0, #0
  0x00b55d80  beq        #0xb55dbc
  0x00b55d84  bl         #0xb20270
  0x00b55d88  subs       r4, r0, #0
  0x00b55d8c  popeq      {r3, r4, r5, pc}
