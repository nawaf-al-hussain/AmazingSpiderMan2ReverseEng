; libtasm2.so JNI bridge (ARMv7 ARM)
; symbol: Java_com_gameloft_GLSocialLib_PlatformAndroid_nativeInit
; va == file offset (R+E LOAD, base 0)

  0x00b6a5e0  push       {r3, lr}
  0x00b6a5e4  ldr        r3, [r0]
  0x00b6a5e8  ldr        r3, [r3, #0x54]
  0x00b6a5ec  blx        r3
  0x00b6a5f0  ldr        r3, [pc, #0xc]
  0x00b6a5f4  mov        r2, #0
  0x00b6a5f8  add        r3, pc, r3
  0x00b6a5fc  stm        r3, {r0, r2}
  0x00b6a600  pop        {r3, pc}
