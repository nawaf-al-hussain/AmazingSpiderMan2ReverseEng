; libtasm2.so JNI bridge (ARMv7 ARM)
; symbol: Java_com_gameloft_android_ANMP_GloftASHM_GLUtils_controller_NativeBridgeHIDControllers_NativeHandleInputEvents
; va == file offset (R+E LOAD, base 0)

  0x000fadb8  push       {r3, lr}
  0x000fadbc  ldr        r3, [pc, #0x1c]
  0x000fadc0  add        r3, pc, r3
  0x000fadc4  ldr        r1, [r3, #8]
  0x000fadc8  cmp        r1, #0
  0x000fadcc  popeq      {r3, pc}
