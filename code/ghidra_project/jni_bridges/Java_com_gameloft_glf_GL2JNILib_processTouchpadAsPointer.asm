; libtasm2.so JNI bridge (ARMv7 ARM)
; symbol: Java_com_gameloft_glf_GL2JNILib_processTouchpadAsPointer
; va == file offset (R+E LOAD, base 0)

  0x00a74fe4  ldr        r2, [r0]
  0x00a74fe8  ldr        r1, [pc, #0xfc]
  0x00a74fec  push       {r4, r5, r6, r7, r8, lr}
  0x00a74ff0  mov        r4, r0
  0x00a74ff4  ldr        r2, [r2, #0x18]
  0x00a74ff8  mov        r8, r3
  0x00a74ffc  add        r1, pc, r1
  0x00a75000  ldrb       r7, [sp, #0x18]
  0x00a75004  blx        r2
  0x00a75008  ldr        r3, [r4]
  0x00a7500c  mov        r6, r0
  0x00a75010  mov        r0, r4
  0x00a75014  ldr        r2, [r3, #0x390]
  0x00a75018  blx        r2
  0x00a7501c  subs       r5, r0, #0
  0x00a75020  bne        #0xa750bc
  0x00a75024  cmp        r6, #0
  0x00a75028  beq        #0xa75084
  0x00a7502c  ldr        ip, [r4]
  0x00a75030  mov        r1, r6
  0x00a75034  ldr        r2, [pc, #0xb4]
  0x00a75038  mov        r0, r4
  0x00a7503c  ldr        r3, [pc, #0xb0]
  0x00a75040  ldr        ip, [ip, #0x84]
  0x00a75044  add        r2, pc, r2
  0x00a75048  add        r3, pc, r3
  0x00a7504c  blx        ip
  0x00a75050  subs       r2, r0, #0
  0x00a75054  beq        #0xa7508c
  0x00a75058  mov        r1, r8
  0x00a7505c  mov        r3, r7
  0x00a75060  mov        r0, r4
  0x00a75064  bl         #0x13ed78
  0x00a75068  ldr        r3, [r4]
  0x00a7506c  mov        r0, r4
  0x00a75070  ldr        r3, [r3, #0x390]
  0x00a75074  blx        r3
  0x00a75078  cmp        r0, #0
  0x00a7507c  moveq      r5, #1
  0x00a75080  bne        #0xa750a4
  0x00a75084  mov        r0, r5
  0x00a75088  pop        {r4, r5, r6, r7, r8, pc}
