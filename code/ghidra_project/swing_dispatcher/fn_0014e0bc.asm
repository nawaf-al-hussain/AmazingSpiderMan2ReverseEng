; ARM function @ 0x14e0bc ? references 16 state-name strings, e.g. ['85ENEMYANDBOMB', '94BLACKCATSLIME02', 'ES2', 'NGSTERS3', 'NGSTERS4', 'PLACEHOLDER_SIDEMISSION085ENEMYANDBOMB', 'TISO8CLUES4', 'TUTORIAL_COMPLETED']

  0x0014e0bc  push       {r4, r5}
  0x0014e0c0  add        r1, r1, r2, lsl #3
  0x0014e0c4  ldr        r5, [r1, #0x12c]
  0x0014e0c8  ldr        r4, [r1, #0x138]
  0x0014e0cc  ldr        ip, [r1, #0x134]
  0x0014e0d0  ldr        r2, [r1, #0x130]
  0x0014e0d4  str        r5, [r0]
  0x0014e0d8  str        r4, [r0, #4]
  0x0014e0dc  str        ip, [r0, #8]
  0x0014e0e0  str        r2, [r0, #0xc]
  0x0014e0e4  pop        {r4, r5}
  0x0014e0e8  bx         lr
  0x0014e0ec  movw       r0, #0x6164
  0x0014e0f0  movt       r0, #0x6765
  0x0014e0f4  bx         lr
  0x0014e0f8  ldr        r0, [r0, #0x110]
  0x0014e0fc  bx         lr
  0x0014e100  ldr        ip, [r1]
  0x0014e104  add        r3, r0, #0x550
  0x0014e108  add        r2, r0, #0x560
  0x0014e10c  str        ip, [r3, #0xc]
  0x0014e110  ldr        r3, [r1, #4]
  0x0014e114  str        r3, [r2]
  0x0014e118  ldr        r3, [r1, #8]
  0x0014e11c  str        r3, [r2, #4]
  0x0014e120  bx         lr
  0x0014e124  str        r1, [r0, #0x568]
  0x0014e128  bx         lr
  0x0014e12c  str        r1, [r0, #0x56c]
  0x0014e130  bx         lr
  0x0014e134  str        r1, [r0, #0x570]
  0x0014e138  bx         lr
  0x0014e13c  str        r1, [r0, #0x574]
  0x0014e140  bx         lr
  0x0014e144  add        r0, r0, #0x570
  0x0014e148  str        r1, [r0, #8]
  0x0014e14c  bx         lr
  0x0014e150  add        r0, r0, #0x570
  0x0014e154  str        r1, [r0, #0xc]
  0x0014e158  bx         lr
  0x0014e15c  add        r0, r0, #0x580
  0x0014e160  str        r1, [r0]
  0x0014e164  bx         lr
  0x0014e168  add        r0, r0, #0x580
  0x0014e16c  str        r1, [r0, #4]
  0x0014e170  bx         lr
  0x0014e174  add        r0, r0, #0x580
  0x0014e178  str        r1, [r0, #8]
  0x0014e17c  bx         lr
  0x0014e180  str        r1, [r0, #0x58c]
  0x0014e184  bx         lr
  0x0014e188  ldr        r3, [r1]
  0x0014e18c  str        r3, [r0, #0x590]
  0x0014e190  bx         lr
  0x0014e194  ldr        r3, [r1]
  0x0014e198  str        r3, [r0, #0x594]
  0x0014e19c  bx         lr
  0x0014e1a0  add        r0, r0, #0x550
  0x0014e1a4  add        r0, r0, #0xc
  0x0014e1a8  bx         lr
  0x0014e1ac  ldr        r0, [r0, #0x568]
  0x0014e1b0  bx         lr
  0x0014e1b4  ldr        r0, [r0, #0x56c]
  0x0014e1b8  bx         lr
  0x0014e1bc  ldr        r0, [r0, #0x570]
  0x0014e1c0  bx         lr
  0x0014e1c4  ldr        r0, [r0, #0x574]
  0x0014e1c8  bx         lr
  0x0014e1cc  add        r0, r0, #0x570
  0x0014e1d0  add        r0, r0, #8
  0x0014e1d4  ldr        r0, [r0]
  0x0014e1d8  bx         lr
  0x0014e1dc  add        r0, r0, #0x570
  0x0014e1e0  add        r0, r0, #0xc
  0x0014e1e4  ldr        r0, [r0]
  0x0014e1e8  bx         lr
  0x0014e1ec  add        r0, r0, #0x580
  0x0014e1f0  ldr        r0, [r0]
  0x0014e1f4  bx         lr
  0x0014e1f8  add        r0, r0, #0x580
  0x0014e1fc  add        r0, r0, #4
  0x0014e200  ldr        r0, [r0]
  0x0014e204  bx         lr
  0x0014e208  add        r0, r0, #0x580
  0x0014e20c  add        r0, r0, #8
  0x0014e210  ldr        r0, [r0]
  0x0014e214  bx         lr
  0x0014e218  ldr        r0, [r0, #0x58c]
  0x0014e21c  bx         lr
  0x0014e220  add        r0, r0, #0x590
  0x0014e224  bx         lr
  0x0014e228  add        r0, r0, #0x590
  0x0014e22c  add        r0, r0, #4
  0x0014e230  bx         lr
  0x0014e234  str        r1, [r0, #0x598]
  0x0014e238  bx         lr
  0x0014e23c  str        r1, [r0, #0x59c]
  0x0014e240  bx         lr
  0x0014e244  str        r1, [r0, #0x5a0]
  0x0014e248  bx         lr
  0x0014e24c  str        r1, [r0, #0x5a4]
  0x0014e250  bx         lr
  0x0014e254  str        r1, [r0, #0x5a8]
  0x0014e258  bx         lr
  0x0014e25c  str        r1, [r0, #0x5ac]
  0x0014e260  bx         lr
  0x0014e264  str        r1, [r0, #0x5b0]
  0x0014e268  bx         lr
  0x0014e26c  ldr        r0, [r0, #0x598]
  0x0014e270  bx         lr
  0x0014e274  ldr        r0, [r0, #0x59c]
  0x0014e278  bx         lr
  0x0014e27c  ldr        r0, [r0, #0x5a0]
  0x0014e280  bx         lr
  0x0014e284  ldr        r0, [r0, #0x5a4]
  0x0014e288  bx         lr
  0x0014e28c  ldr        r0, [r0, #0x5a8]
  0x0014e290  bx         lr
  0x0014e294  ldr        r0, [r0, #0x5ac]
  0x0014e298  bx         lr
  0x0014e29c  ldr        r0, [r0, #0x5b0]
  0x0014e2a0  bx         lr
  0x0014e2a4  mov        r3, #0
  0x0014e2a8  add        r0, r0, #0x550
  0x0014e2ac  str        r3, [r0, #4]
  0x0014e2b0  bx         lr
  0x0014e2b4  mov        r0, #1
  0x0014e2b8  bx         lr
  0x0014e2bc  add        r0, r0, #0x500
  0x0014e2c0  str        r1, [r0, #4]
  0x0014e2c4  bx         lr
  0x0014e2c8  add        r0, r0, #0x4d0
  0x0014e2cc  add        r0, r0, #0xc
  0x0014e2d0  bx         lr
  0x0014e2d4  ldrb       r0, [r0, #0x500]
  0x0014e2d8  bx         lr
  0x0014e2dc  strb       r1, [r0, #0x500]
  0x0014e2e0  bx         lr
  0x0014e2e4  strb       r1, [r0, #0x459]
  0x0014e2e8  bx         lr
  0x0014e2ec  str        r1, [r0, #0x4f8]
  0x0014e2f0  bx         lr
  0x0014e2f4  ldr        r3, [r0, #0x438]
  0x0014e2f8  cmn        r3, #1
  0x0014e2fc  beq        #0x14e314
  0x0014e300  ldr        r3, [r0, #0x43c]
  0x0014e304  cmn        r3, #1
  0x0014e308  beq        #0x14e314
  0x0014e30c  mov        r0, #0
  0x0014e310  bx         lr
  0x0014e314  ldr        r3, [r0, #0x430]
  0x0014e318  cmn        r3, #1
  0x0014e31c  beq        #0x14e30c
  0x0014e320  ldr        r0, [r0, #0x434]
  0x0014e324  adds       r0, r0, #1
  0x0014e328  movne      r0, #1
  0x0014e32c  bx         lr
  0x0014e330  push       {r3, lr}
  0x0014e334  mov        r3, r1
  0x0014e338  ldr        ip, [r3]
  0x0014e33c  mov        r1, r0
  0x0014e340  mov        r2, #0
  0x0014e344  mov        r0, r3
  0x0014e348  ldr        r3, [ip, #8]
  0x0014e34c  blx        r3
  0x0014e350  pop        {r3, pc}
  0x0014e354  ldr        r2, [r0, #0x570]
  0x0014e358  movw       r3, #0x4dd3
  0x0014e35c  ldr        ip, [r0, #0x59c]
  0x0014e360  movt       r3, #0x1062
  0x0014e364  vmov       s15, r1
  0x0014e368  str        r1, [r0, #0x124]
  0x0014e36c  mul        r2, ip, r2
  0x0014e370  umull      r1, r3, r3, r2
  0x0014e374  lsr        r3, r3, #6
  0x0014e378  vmov       s13, r3
  0x0014e37c  vcvt.f32.s32 s14, s13
  0x0014e380  vmul.f32   s15, s14, s15
  0x0014e384  vcvt.s32.f32 s15, s15
  0x0014e388  vmov       r3, s15
  0x0014e38c  cmp        r3, #0x10000
  0x0014e390  vstr       s15, [r0, #0x120]
  0x0014e394  bge        #0x14e3b0
  0x0014e398  cmp        r3, #0
  0x0014e39c  ble        #0x14e3c4
  0x0014e3a0  cmp        r3, #0x7d0
  0x0014e3a4  movge      r3, #1
  0x0014e3a8  str        r3, [r0, #0x118]
  0x0014e3ac  bx         lr
  0x0014e3b0  movw       r2, #0xffff
  0x0014e3b4  mov        r3, #1
  0x0014e3b8  str        r2, [r0, #0x120]
  0x0014e3bc  str        r3, [r0, #0x118]
  0x0014e3c0  bx         lr
  0x0014e3c4  mov        r3, #1
  0x0014e3c8  str        r3, [r0, #0x120]
  0x0014e3cc  str        r3, [r0, #0x118]
  0x0014e3d0  bx         lr
  0x0014e3d4  ldr        r3, [pc, #0x20]
  0x0014e3d8  ldr        r1, [pc, #0x20]
  0x0014e3dc  add        r3, pc, r3
  0x0014e3e0  add        r1, pc, r1
  0x0014e3e4  add        r3, r3, #0x460
  0x0014e3e8  add        r3, r3, #4
  0x0014e3ec  add        r1, r1, #8
  0x0014e3f0  str        r3, [r0]
  0x0014e3f4  str        r1, [r0, #0x28]
  0x0014e3f8  bx         lr
  0x0014e3fc  ldrsbeq    r2, [sl, -r4]
  0x0014e400  tsteq      sl, r0, asr #20
  0x0014e404  ldr        r1, [pc, #0x1c]
  0x0014e408  ldr        r2, [pc, #0x1c]
  0x0014e40c  add        r1, pc, r1
  0x0014e410  add        r2, pc, r2
  0x0014e414  add        r1, r1, #0xc
  0x0014e418  add        r2, r2, #8
  0x0014e41c  str        r1, [r0]
  0x0014e420  str        r2, [r0, #8]
  0x0014e424  bx         lr
  0x0014e428  tsteq      sl, r4, asr #1
  0x0014e42c  tsteq      sl, r0, lsl sl
  0x0014e430  ldr        r3, [r0]
  0x0014e434  ldr        r3, [r3, #-0x18]
  0x0014e438  add        r0, r0, r3
  0x0014e43c  b          #0x14e404
  0x0014e440  ldr        r3, [r0]
  0x0014e444  ldr        r3, [r3, #-0xc]
  0x0014e448  add        r0, r0, r3
  0x0014e44c  b          #0x14e404
  0x0014e450  vldr       s2, [r1, #0xc8]
  0x0014e454  vldr       s15, [pc, #0xf0]
  0x0014e458  vldr       s11, [r1, #0x58]
  0x0014e45c  vldr       s10, [r1, #0x5c]
  0x0014e460  vldr       s9, [r1, #0x60]
  0x0014e464  vmul.f32   s15, s2, s15
  0x0014e468  vldr       s7, [r1, #0x70]
  0x0014e46c  vldr       s6, [r1, #0x74]
  0x0014e470  vldr       s5, [r1, #0x78]
  0x0014e474  vcmpe.f32  s2, #0
  0x0014e478  vmls.f32   s11, s15, s7
  0x0014e47c  vmls.f32   s10, s15, s6
  0x0014e480  vmls.f32   s9, s15, s5
  0x0014e484  vmrs       apsr_nzcv, fpscr
  0x0014e488  vpush      {d8}
  0x0014e48c  vstr       s11, [r1, #0x58]
  0x0014e490  vstr       s10, [r1, #0x5c]
  0x0014e494  vstr       s9, [r1, #0x60]
  0x0014e498  ble        #0x14e544
  0x0014e49c  vmov.f32   s1, #1.000000e+00
  0x0014e4a0  vldr       s0, [r0, #0x14]
  0x0014e4a4  vdiv.f32   s1, s1, s2
  0x0014e4a8  vldr       s15, [pc, #0xa0]
  0x0014e4ac  vldr       s3, [pc, #0xa0]
  0x0014e4b0  vmov.f32   s8, #3.000000e+01
  0x0014e4b4  vadd.f32   s15, s15, s3
  0x0014e4b8  vmov.f32   s12, s5
