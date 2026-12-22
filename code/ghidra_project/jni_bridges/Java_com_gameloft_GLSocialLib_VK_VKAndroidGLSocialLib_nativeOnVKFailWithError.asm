; libtasm2.so JNI bridge (ARMv7 ARM)
; symbol: Java_com_gameloft_GLSocialLib_VK_VKAndroidGLSocialLib_nativeOnVKFailWithError
; va == file offset (R+E LOAD, base 0)

  0x00b55de0  push       {r3, r4, r5, lr}
  0x00b55de4  ldr        r4, [pc, #0x5c]
  0x00b55de8  add        r4, pc, r4
  0x00b55dec  ldr        r0, [r4]
  0x00b55df0  cmp        r0, #0
  0x00b55df4  beq        #0xb55e2c
  0x00b55df8  bl         #0xb20270
  0x00b55dfc  subs       r4, r0, #0
  0x00b55e00  popeq      {r3, r4, r5, pc}
