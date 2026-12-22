; libtasm2.so JNI bridge (ARMv7 ARM)
; symbol: Java_com_gameloft_GLSocialLib_GameAPI_GameAPIAndroidGLSocialLib_nativeGameAPIComplete
; va == file offset (R+E LOAD, base 0)

  0x00b2cddc  push       {r3, r4, r5, lr}
  0x00b2cde0  ldr        r4, [pc, #0xf0]
  0x00b2cde4  add        r4, pc, r4
  0x00b2cde8  ldr        r0, [r4]
  0x00b2cdec  cmp        r0, #0
  0x00b2cdf0  beq        #0xb2cebc
  0x00b2cdf4  bl         #0xb20270
  0x00b2cdf8  cmp        r0, #0
  0x00b2cdfc  popeq      {r3, r4, r5, pc}
