; libtasm2.so JNI bridge (ARMv7 ARM)
; symbol: Java_com_gameloft_GLSocialLib_kakao_KakaoAndroidGLSocialLib_nativeInit
; va == file offset (R+E LOAD, base 0)

  0x00b33640  push       {r3, lr}
  0x00b33644  ldr        r3, [r0]
  0x00b33648  ldr        r3, [r3, #0x54]
  0x00b3364c  blx        r3
  0x00b33650  ldr        r3, [pc, #8]
  0x00b33654  add        r3, pc, r3
  0x00b33658  str        r0, [r3]
  0x00b3365c  pop        {r3, pc}
