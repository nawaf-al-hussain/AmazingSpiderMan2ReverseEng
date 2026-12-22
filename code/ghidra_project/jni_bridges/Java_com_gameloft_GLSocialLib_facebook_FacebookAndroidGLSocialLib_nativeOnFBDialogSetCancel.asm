; libtasm2.so JNI bridge (ARMv7 ARM)
; symbol: Java_com_gameloft_GLSocialLib_facebook_FacebookAndroidGLSocialLib_nativeOnFBDialogSetCancel
; va == file offset (R+E LOAD, base 0)

  0x00b4380c  push       {r3, r4, r5, lr}
  0x00b43810  ldr        r4, [pc, #0x3c]
  0x00b43814  add        r4, pc, r4
  0x00b43818  ldr        r0, [r4]
  0x00b4381c  cmp        r0, #0
  0x00b43820  beq        #0xb43838
  0x00b43824  bl         #0xb20270
  0x00b43828  cmp        r0, #0
  0x00b4382c  movne      r3, #1
  0x00b43830  strbne     r3, [r0, #0xcd]
  0x00b43834  pop        {r3, r4, r5, pc}
