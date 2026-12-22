; libtasm2.so JNI bridge (ARMv7 ARM)
; symbol: Java_com_gameloft_glf_GL2JNILib_setPaths
; va == file offset (R+E LOAD, base 0)

  0x00a755ac  ldr        ip, [r0]
  0x00a755b0  mov        r1, r2
  0x00a755b4  push       {r4, r5, r6, r7, r8, sb, sl, lr}
  0x00a755b8  mov        r4, r0
  0x00a755bc  mov        r7, r3
  0x00a755c0  mov        sb, r2
  0x00a755c4  mov        r2, #0
  0x00a755c8  ldr        r3, [ip, #0x2a4]
  0x00a755cc  ldr        r8, [sp, #0x20]
  0x00a755d0  blx        r3
  0x00a755d4  ldr        r3, [r4]
  0x00a755d8  mov        r5, r0
  0x00a755dc  mov        r1, r7
  0x00a755e0  mov        r0, r4
  0x00a755e4  mov        r2, #0
  0x00a755e8  ldr        r3, [r3, #0x2a4]
  0x00a755ec  blx        r3
  0x00a755f0  ldr        r3, [r4]
  0x00a755f4  mov        r6, r0
  0x00a755f8  mov        r1, r8
  0x00a755fc  mov        r0, r4
  0x00a75600  mov        r2, #0
  0x00a75604  ldr        r3, [r3, #0x2a4]
  0x00a75608  blx        r3
  0x00a7560c  mov        sl, r0
  0x00a75610  mov        r1, r6
  0x00a75614  mov        r0, r5
  0x00a75618  mov        r2, sl
  0x00a7561c  bl         #0xa754c8
  0x00a75620  ldr        r3, [r4]
  0x00a75624  mov        r1, r8
  0x00a75628  mov        r2, sl
  0x00a7562c  mov        r0, r4
  0x00a75630  ldr        r3, [r3, #0x2a8]
  0x00a75634  blx        r3
  0x00a75638  ldr        r3, [r4]
  0x00a7563c  mov        r1, r7
  0x00a75640  mov        r2, r6
  0x00a75644  mov        r0, r4
  0x00a75648  ldr        r3, [r3, #0x2a8]
  0x00a7564c  blx        r3
  0x00a75650  ldr        r3, [r4]
  0x00a75654  mov        r1, sb
  0x00a75658  mov        r2, r5
  0x00a7565c  mov        r0, r4
  0x00a75660  ldr        r3, [r3, #0x2a8]
  0x00a75664  blx        r3
  0x00a75668  pop        {r4, r5, r6, r7, r8, sb, sl, pc}
