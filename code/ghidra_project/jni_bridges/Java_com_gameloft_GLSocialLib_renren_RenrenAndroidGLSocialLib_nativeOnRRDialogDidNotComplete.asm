; libtasm2.so JNI bridge (ARMv7 ARM)
; symbol: Java_com_gameloft_GLSocialLib_renren_RenrenAndroidGLSocialLib_nativeOnRRDialogDidNotComplete
; va == file offset (R+E LOAD, base 0)

  0x00b6bcb0  push       {r3, r4, r5, lr}
  0x00b6bcb4  ldr        r4, [pc, #0x60]
  0x00b6bcb8  add        r4, pc, r4
  0x00b6bcbc  ldr        r0, [r4]
  0x00b6bcc0  cmp        r0, #0
  0x00b6bcc4  beq        #0xb6bd00
  0x00b6bcc8  bl         #0xb20270
  0x00b6bccc  subs       r4, r0, #0
  0x00b6bcd0  popeq      {r3, r4, r5, pc}
