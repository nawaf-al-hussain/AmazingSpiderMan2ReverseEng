; libtasm2.so JNI bridge (ARMv7 ARM)
; symbol: Java_com_gameloft_GLSocialLib_facebook_FacebookAndroidGLSocialLib_nativeOnFBDialogDidNotComplete
; va == file offset (R+E LOAD, base 0)

  0x00b4620c  b          #0xb46004
  0x00b46210  push       {r3, r4, r5, lr}
  0x00b46214  add        r2, r0, #4
  0x00b46218  mov        r3, #0
  0x00b4621c  mov        r4, r0
  0x00b46220  str        r2, [r0, #0xc]
  0x00b46224  str        r2, [r0, #0x10]
  0x00b46228  str        r3, [r0, #8]
  0x00b4622c  ldr        r0, [r1, #8]
  0x00b46230  str        r3, [r4, #4]
  0x00b46234  str        r3, [r4, #0x14]
  0x00b46238  cmp        r0, r3
  0x00b4623c  beq        #0xb46274
  0x00b46240  str        r0, [r4, #8]
  0x00b46244  add        lr, r1, #4
  0x00b46248  ldr        r5, [r1, #0xc]
  0x00b4624c  ldr        ip, [r1, #0x14]
  0x00b46250  str        r5, [r4, #0xc]
  0x00b46254  ldr        r5, [r1, #0x10]
  0x00b46258  str        r5, [r4, #0x10]
  0x00b4625c  str        r2, [r0, #4]
  0x00b46260  str        r3, [r1, #8]
  0x00b46264  str        lr, [r1, #0xc]
  0x00b46268  str        lr, [r1, #0x10]
  0x00b4626c  str        ip, [r4, #0x14]
  0x00b46270  str        r3, [r1, #0x14]
  0x00b46274  ldrb       r3, [r1, #0x18]
  0x00b46278  add        r0, r4, #0x1c
  0x00b4627c  add        r1, r1, #0x1c
  0x00b46280  strb       r3, [r4, #0x18]
  0x00b46284  bl         #0xb50698
  0x00b46288  mov        r0, r4
  0x00b4628c  pop        {r3, r4, r5, pc}
