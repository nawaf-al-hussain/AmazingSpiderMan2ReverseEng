; libtasm2.so JNI bridge (ARMv7 ARM)
; symbol: Java_com_gameloft_GLSocialLib_renren_RenrenAndroidGLSocialLib_nativeOnRRDialogDidComplete
; va == file offset (R+E LOAD, base 0)

  0x00b6bc4c  push       {r3, r4, r5, lr}
  0x00b6bc50  ldr        r4, [pc, #0x54]
  0x00b6bc54  add        r4, pc, r4
  0x00b6bc58  ldr        r0, [r4]
  0x00b6bc5c  cmp        r0, #0
  0x00b6bc60  beq        #0xb6bc90
  0x00b6bc64  bl         #0xb20270
  0x00b6bc68  cmp        r0, #0
  0x00b6bc6c  popeq      {r3, r4, r5, pc}
