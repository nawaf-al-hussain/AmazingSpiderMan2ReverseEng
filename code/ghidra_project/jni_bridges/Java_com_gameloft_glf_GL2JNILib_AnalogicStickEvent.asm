; libtasm2.so JNI bridge (ARMv7 ARM)
; symbol: Java_com_gameloft_glf_GL2JNILib_AnalogicStickEvent
; va == file offset (R+E LOAD, base 0)

  0x00a75198  ldr        ip, [r0]
  0x00a7519c  mov        r1, r2
  0x00a751a0  push       {r4, r5, r6, r7, r8, sb, sl, fp, lr}
  0x00a751a4  mov        r4, r0
  0x00a751a8  sub        sp, sp, #0xc
  0x00a751ac  mov        r6, r3
  0x00a751b0  mov        r7, r2
  0x00a751b4  mov        r2, #0
  0x00a751b8  ldr        r3, [ip, #0x2a4]
  0x00a751bc  ldr        sl, [sp, #0x30]
  0x00a751c0  ldr        sb, [sp, #0x34]
  0x00a751c4  ldr        fp, [sp, #0x38]
  0x00a751c8  blx        r3
  0x00a751cc  ldr        r3, [r4]
  0x00a751d0  mov        r5, r0
  0x00a751d4  mov        r1, r6
  0x00a751d8  mov        r0, r4
  0x00a751dc  mov        r2, #0
  0x00a751e0  ldr        r3, [r3, #0x2a4]
  0x00a751e4  blx        r3
  0x00a751e8  mov        r8, r0
  0x00a751ec  mov        r2, sl
  0x00a751f0  mov        r0, r5
  0x00a751f4  mov        r1, r8
  0x00a751f8  str        fp, [sp]
  0x00a751fc  mov        r3, sb
  0x00a75200  bl         #0xa40fb8
  0x00a75204  ldr        r3, [r4]
  0x00a75208  mov        r1, r6
  0x00a7520c  mov        r2, r8
  0x00a75210  mov        r0, r4
  0x00a75214  ldr        r3, [r3, #0x2a8]
  0x00a75218  blx        r3
  0x00a7521c  ldr        r3, [r4]
  0x00a75220  mov        r1, r7
  0x00a75224  mov        r2, r5
  0x00a75228  mov        r0, r4
  0x00a7522c  ldr        r3, [r3, #0x2a8]
  0x00a75230  blx        r3
  0x00a75234  add        sp, sp, #0xc
  0x00a75238  pop        {r4, r5, r6, r7, r8, sb, sl, fp, pc}
