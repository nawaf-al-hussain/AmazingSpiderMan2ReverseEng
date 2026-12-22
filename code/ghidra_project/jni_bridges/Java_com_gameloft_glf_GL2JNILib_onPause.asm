; libtasm2.so JNI bridge (ARMv7 ARM)
; symbol: Java_com_gameloft_glf_GL2JNILib_onPause
; va == file offset (R+E LOAD, base 0)

  0x00a852c4  ldr        r3, [pc, #0xcc]
  0x00a852c8  str        lr, [sp, #-4]!
  0x00a852cc  sub        sp, sp, #0xc
  0x00a852d0  add        r3, pc, r3
  0x00a852d4  ldr        r2, [r3, #0xc0]
  0x00a852d8  cmp        r2, #0
  0x00a852dc  beq        #0xa85314
  0x00a852e0  ldr        r2, [r3, #0xc4]
  0x00a852e4  cmp        r2, #0
  0x00a852e8  beq        #0xa85314
  0x00a852ec  ldr        r0, [r3, #0x10]
  0x00a852f0  mov        ip, #0x65
  0x00a852f4  mov        r2, #0
  0x00a852f8  mov        r3, #4
  0x00a852fc  mov        r1, sp
  0x00a85300  strh       ip, [sp]
  0x00a85304  add        r0, r0, #0x1a4
  0x00a85308  strh       r2, [sp, #2]
  0x00a8530c  str        r3, [sp, #4]
  0x00a85310  bl         #0xa8472c
  0x00a85314  ldr        r3, [pc, #0x80]
  0x00a85318  add        r3, pc, r3
  0x00a8531c  ldr        r2, [r3, #0x14]
  0x00a85320  cmp        r2, #0
  0x00a85324  bne        #0xa85370
  0x00a85328  ldr        r3, [pc, #0x70]
  0x00a8532c  add        r3, pc, r3
  0x00a85330  ldr        r2, [r3, #0x18]
  0x00a85334  cmp        r2, #0
  0x00a85338  bne        #0xa85344
  0x00a8533c  add        sp, sp, #0xc
  0x00a85340  pop        {pc}
