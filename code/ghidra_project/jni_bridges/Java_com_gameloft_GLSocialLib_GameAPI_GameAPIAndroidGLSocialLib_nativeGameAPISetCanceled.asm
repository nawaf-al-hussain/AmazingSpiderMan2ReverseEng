; libtasm2.so JNI bridge (ARMv7 ARM)
; symbol: Java_com_gameloft_GLSocialLib_GameAPI_GameAPIAndroidGLSocialLib_nativeGameAPISetCanceled
; va == file offset (R+E LOAD, base 0)

  0x00b2d070  push       {r3, r4, r5, lr}
  0x00b2d074  ldr        r4, [pc, #0x3c]
  0x00b2d078  add        r4, pc, r4
  0x00b2d07c  ldr        r0, [r4]
  0x00b2d080  cmp        r0, #0
  0x00b2d084  beq        #0xb2d09c
  0x00b2d088  bl         #0xb20270
  0x00b2d08c  cmp        r0, #0
  0x00b2d090  movne      r3, #1
  0x00b2d094  strbne     r3, [r0, #0xcd]
  0x00b2d098  pop        {r3, r4, r5, pc}
