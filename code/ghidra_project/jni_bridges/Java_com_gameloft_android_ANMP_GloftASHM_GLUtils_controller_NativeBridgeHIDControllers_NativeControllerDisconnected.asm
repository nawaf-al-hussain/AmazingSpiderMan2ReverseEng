; libtasm2.so JNI bridge (ARMv7 ARM)
; symbol: Java_com_gameloft_android_ANMP_GloftASHM_GLUtils_controller_NativeBridgeHIDControllers_NativeControllerDisconnected
; va == file offset (R+E LOAD, base 0)

  0x000fad08  ldr        r1, [pc, #0x98]
  0x000fad0c  push       {r4, lr}
  0x000fad10  sub        sp, sp, #0x10
  0x000fad14  add        r4, sp, #0xc
  0x000fad18  add        r2, sp, #4
  0x000fad1c  add        r1, pc, r1
  0x000fad20  mov        r0, r4
  0x000fad24  bl         #0x1128de8
  0x000fad28  ldr        r0, [pc, #0x7c]
  0x000fad2c  mov        r1, r4
  0x000fad30  add        r0, pc, r0
  0x000fad34  bl         #0x11269ac
  0x000fad38  ldr        r2, [sp, #0xc]
  0x000fad3c  ldr        r3, [pc, #0x6c]
  0x000fad40  sub        r0, r2, #0xc
  0x000fad44  ldr        r3, [pc, r3]
  0x000fad48  cmp        r0, r3
  0x000fad4c  bne        #0xfad74
  0x000fad50  ldr        r3, [pc, #0x5c]
  0x000fad54  add        r3, pc, r3
  0x000fad58  ldr        r3, [r3, #4]
  0x000fad5c  cmp        r3, #0
  0x000fad60  beq        #0xfad6c
  0x000fad64  mov        r0, #0
  0x000fad68  blx        r3
  0x000fad6c  add        sp, sp, #0x10
  0x000fad70  pop        {r4, pc}
