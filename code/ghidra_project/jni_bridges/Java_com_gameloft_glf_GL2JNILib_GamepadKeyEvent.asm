; libtasm2.so JNI bridge (ARMv7 ARM)
; symbol: Java_com_gameloft_glf_GL2JNILib_GamepadKeyEvent
; va == file offset (R+E LOAD, base 0)

  0x00a75100  ldr        ip, [r0]
  0x00a75104  mov        r1, r2
  0x00a75108  push       {r4, r5, r6, r7, r8, sb, sl, lr}
  0x00a7510c  mov        r4, r0
  0x00a75110  mov        r6, r3
  0x00a75114  mov        r7, r2
  0x00a75118  mov        r2, #0
  0x00a7511c  ldr        r3, [ip, #0x2a4]
  0x00a75120  ldr        sb, [sp, #0x20]
  0x00a75124  ldrb       sl, [sp, #0x24]
  0x00a75128  blx        r3
  0x00a7512c  ldr        r3, [r4]
  0x00a75130  mov        r5, r0
  0x00a75134  mov        r1, r6
  0x00a75138  mov        r0, r4
  0x00a7513c  mov        r2, #0
  0x00a75140  ldr        r3, [r3, #0x2a4]
  0x00a75144  blx        r3
  0x00a75148  adds       r3, sl, #0
  0x00a7514c  mov        r8, r0
  0x00a75150  movne      r3, #1
  0x00a75154  mov        r0, r5
  0x00a75158  mov        r1, r8
  0x00a7515c  mov        r2, sb
  0x00a75160  bl         #0xa40bac
  0x00a75164  ldr        r3, [r4]
  0x00a75168  mov        r1, r6
  0x00a7516c  mov        r2, r8
  0x00a75170  mov        r0, r4
  0x00a75174  ldr        r3, [r3, #0x2a8]
  0x00a75178  blx        r3
  0x00a7517c  ldr        r3, [r4]
  0x00a75180  mov        r1, r7
  0x00a75184  mov        r2, r5
  0x00a75188  mov        r0, r4
  0x00a7518c  ldr        r3, [r3, #0x2a8]
  0x00a75190  blx        r3
  0x00a75194  pop        {r4, r5, r6, r7, r8, sb, sl, pc}
