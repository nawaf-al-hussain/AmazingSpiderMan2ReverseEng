; ARM function @ 0x1b7840 ? references 12 state-name strings, e.g. ['', '_dodge_left', '_lockon.bdae', 'c_punch_hard', 'ck_metal_super', 'e', 'electro_dodge_sweep_electric', 'ent_round']

  0x001b7840  push       {r4, r5, r6, r7, lr}
  0x001b7844  mov        r4, r0
  0x001b7848  sub        sp, sp, #0x14
  0x001b784c  mov        r6, r1
  0x001b7850  cmp        r3, #0
  0x001b7854  ble        #0x1b7880
  0x001b7858  ldr        r5, [pc, #0x354]
  0x001b785c  ldr        r5, [pc, r5]
  0x001b7860  ldr        r0, [r5]
  0x001b7864  cmp        r0, #0
  0x001b7868  beq        #0x1b7d18
  0x001b786c  ldr        r2, [r0, #0x324]
  0x001b7870  rsb        r3, r2, r3
  0x001b7874  cmp        r3, #0
  0x001b7878  str        r3, [r4, #0x80]
  0x001b787c  ble        #0x1b7d00
  0x001b7880  ldrb       r3, [r4, #0x98]
  0x001b7884  cmp        r3, #0
  0x001b7888  beq        #0x1b7928
  0x001b788c  vldr       s15, [r4, #0x9c]
  0x001b7890  mov        r2, #0x3f800000
  0x001b7894  vldr       s14, [pc, #0x35c]
  0x001b7898  str        r2, [r4, #0xac]
  0x001b789c  vcmpe.f32  s15, s14
  0x001b78a0  vmrs       apsr_nzcv, fpscr
  0x001b78a4  bge        #0x1b7a10
  0x001b78a8  vmov       s14, r6
  0x001b78ac  vcvt.f32.s32 s13, s14
  0x001b78b0  vdiv.f32   s13, s13, s15
  0x001b78b4  vstr       s13, [r4, #0xac]
  0x001b78b8  vldr       s14, [r4, #0xa8]
  0x001b78bc  vldr       s15, [r4, #0xa0]
  0x001b78c0  vldr       s12, [pc, #0x330]
  0x001b78c4  vmla.f32   s15, s13, s14
  0x001b78c8  vcmpe.f32  s14, s12
  0x001b78cc  vmrs       apsr_nzcv, fpscr
  0x001b78d0  vstr       s15, [r4, #0xa0]
  0x001b78d4  blt        #0x1b7a30
  0x001b78d8  vldr       s13, [pc, #0x31c]
  0x001b78dc  vcmpe.f32  s14, s13
  0x001b78e0  vmrs       apsr_nzcv, fpscr
  0x001b78e4  bhi        #0x1b7a30
  0x001b78e8  ldr        r3, [r4, #0xa4]
  0x001b78ec  mov        r2, #0
  0x001b78f0  strb       r2, [r4, #0x98]
  0x001b78f4  str        r3, [r4, #0xa0]
  0x001b78f8  ldr        r3, [r4, #0x60]
  0x001b78fc  add        r1, r4, #0xb0
  0x001b7900  ldr        r2, [pc, #0x2b0]
  0x001b7904  sub        r0, r3, #4
  0x001b7908  str        r0, [r4, #0x60]
  0x001b790c  add        r2, pc, r2
  0x001b7910  ldr        r0, [r3, #-4]
  0x001b7914  sub        r0, r0, #0xc
  0x001b7918  cmp        r0, r2
  0x001b791c  bne        #0x1b7e2c
  0x001b7920  add        r0, r4, #0x5c
  0x001b7924  bl         #0x1b4d30
  0x001b7928  ldr        r3, [r4, #0xb4]
  0x001b792c  cmp        r3, #0
  0x001b7930  ble        #0x1b7a08
  0x001b7934  sub        r3, r3, #1
  0x001b7938  cmp        r3, #5
  0x001b793c  addls      pc, pc, r3, lsl #2
  0x001b7940  b          #0x1b7a08
  0x001b7944  b          #0x1b7af0
  0x001b7948  b          #0x1b7b60
  0x001b794c  b          #0x1b7c0c
  0x001b7950  b          #0x1b795c
  0x001b7954  b          #0x1b7ce8
  0x001b7958  b          #0x1b7a80
  0x001b795c  vldr       s15, [r4, #0xbc]
  0x001b7960  vcmpe.f32  s15, #0
  0x001b7964  vmrs       apsr_nzcv, fpscr
  0x001b7968  blt        #0x1b79f0
  0x001b796c  ldr        r6, [pc, #0x248]
  0x001b7970  add        r5, sp, #0xc
  0x001b7974  ldr        r0, [r4, #0x60]
  0x001b7978  add        r7, sp, #8
  0x001b797c  add        r6, pc, r6
  0x001b7980  sub        r0, r0, #4
  0x001b7984  mov        r1, r6
  0x001b7988  bl         #0x161038
  0x001b798c  cmp        r0, #0
  0x001b7990  bne        #0x1b7dcc
  0x001b7994  ldr        r1, [pc, #0x224]
  0x001b7998  mov        r2, r7
  0x001b799c  mov        r0, r5
  0x001b79a0  add        r1, pc, r1
  0x001b79a4  bl         #0x149cb4
  0x001b79a8  vldr       s14, [r4, #0xa0]
  0x001b79ac  mov        r3, #1
  0x001b79b0  vmov.f32   s15, #1.000000e+00
  0x001b79b4  mov        r1, r5
  0x001b79b8  ldr        r2, [r4, #0xbc]
  0x001b79bc  add        r0, r4, #0xb0
  0x001b79c0  vstr       s15, [r4, #0xa4]
  0x001b79c4  vsub.f32   s15, s15, s14
  0x001b79c8  strb       r3, [r4, #0x98]
  0x001b79cc  str        r2, [r4, #0x9c]
  0x001b79d0  vstr       s15, [r4, #0xa8]
  0x001b79d4  bl         #0x163628
  0x001b79d8  ldr        r0, [sp, #0xc]
  0x001b79dc  ldr        r3, [pc, #0x1e0]
  0x001b79e0  sub        r0, r0, #0xc
  0x001b79e4  add        r3, pc, r3
  0x001b79e8  cmp        r0, r3
  0x001b79ec  bne        #0x1b7e44
  0x001b79f0  ldr        r3, [r4, #0xec]
  0x001b79f4  mov        r2, #5
  0x001b79f8  str        r2, [r4, #0xb4]
  0x001b79fc  cmp        r3, #0
  0x001b7a00  beq        #0x1b7a08
  0x001b7a04  blx        r3
  0x001b7a08  add        sp, sp, #0x14
  0x001b7a0c  pop        {r4, r5, r6, r7, pc}
  0x001b7a10  vldr       s14, [pc, #0x1e4]
  0x001b7a14  vcmpe.f32  s15, s14
  0x001b7a18  vmrs       apsr_nzcv, fpscr
  0x001b7a1c  bhi        #0x1b78a8
  0x001b7a20  mov        r3, #0
  0x001b7a24  vmov       s13, r2
  0x001b7a28  strb       r3, [r4, #0x98]
  0x001b7a2c  b          #0x1b78b8
  0x001b7a30  vcmpe.f32  s14, #0
  0x001b7a34  mov        r2, #0
  0x001b7a38  vmrs       apsr_nzcv, fpscr
  0x001b7a3c  ble        #0x1b7a64
  0x001b7a40  vldr       s14, [r4, #0xa4]
  0x001b7a44  vcmpe.f32  s15, s14
  0x001b7a48  vmrs       apsr_nzcv, fpscr
  0x001b7a4c  blt        #0x1b7a74
  0x001b7a50  mov        r3, #0
  0x001b7a54  vstr       s14, [r4, #0xa0]
  0x001b7a58  str        r2, [r4, #0xa8]
  0x001b7a5c  strb       r3, [r4, #0x98]
  0x001b7a60  b          #0x1b78f8
  0x001b7a64  vldr       s14, [r4, #0xa4]
  0x001b7a68  vcmpe.f32  s15, s14
  0x001b7a6c  vmrs       apsr_nzcv, fpscr
  0x001b7a70  bls        #0x1b7a50
  0x001b7a74  cmp        r3, #0
  0x001b7a78  bne        #0x1b7928
  0x001b7a7c  b          #0x1b78f8
  0x001b7a80  ldr        r1, [pc, #0x140]
  0x001b7a84  add        r5, sp, #0xc
  0x001b7a88  add        r2, sp, #8
  0x001b7a8c  mov        r0, r5
  0x001b7a90  add        r1, pc, r1
  0x001b7a94  bl         #0x149cb4
  0x001b7a98  ldr        r3, [r4, #0x60]
  0x001b7a9c  ldr        r2, [pc, #0x128]
  0x001b7aa0  sub        r1, r3, #4
  0x001b7aa4  str        r1, [r4, #0x60]
  0x001b7aa8  add        r2, pc, r2
  0x001b7aac  ldr        r0, [r3, #-4]
  0x001b7ab0  sub        r0, r0, #0xc
  0x001b7ab4  cmp        r0, r2
  0x001b7ab8  bne        #0x1b7e6c
  0x001b7abc  add        r0, r4, #0x5c
  0x001b7ac0  mov        r1, r5
  0x001b7ac4  bl         #0x1b4d30
  0x001b7ac8  ldr        r0, [sp, #0xc]
  0x001b7acc  ldr        r3, [pc, #0xfc]
  0x001b7ad0  sub        r0, r0, #0xc
  0x001b7ad4  add        r3, pc, r3
  0x001b7ad8  cmp        r0, r3
  0x001b7adc  bne        #0x1b7e64
  0x001b7ae0  mov        r3, #0
  0x001b7ae4  str        r3, [r4, #0xb4]
  0x001b7ae8  add        sp, sp, #0x14
  0x001b7aec  pop        {r4, r5, r6, r7, pc}
  0x001b7af0  ldr        r1, [pc, #0xdc]
  0x001b7af4  add        r5, sp, #0xc
  0x001b7af8  add        r2, sp, #8
  0x001b7afc  mov        r0, r5
  0x001b7b00  add        r1, pc, r1
  0x001b7b04  bl         #0x149cb4
  0x001b7b08  ldr        r3, [r4, #0x60]
  0x001b7b0c  ldr        r2, [pc, #0xc4]
  0x001b7b10  sub        r1, r3, #4
  0x001b7b14  str        r1, [r4, #0x60]
  0x001b7b18  add        r2, pc, r2
  0x001b7b1c  ldr        r0, [r3, #-4]
  0x001b7b20  sub        r0, r0, #0xc
  0x001b7b24  cmp        r0, r2
  0x001b7b28  bne        #0x1b7e5c
  0x001b7b2c  add        r0, r4, #0x5c
  0x001b7b30  mov        r1, r5
  0x001b7b34  bl         #0x1b4d30
  0x001b7b38  ldr        r0, [sp, #0xc]
  0x001b7b3c  ldr        r3, [pc, #0x98]
  0x001b7b40  sub        r0, r0, #0xc
  0x001b7b44  add        r3, pc, r3
  0x001b7b48  cmp        r0, r3
  0x001b7b4c  bne        #0x1b7e54
  0x001b7b50  mov        r3, #2
  0x001b7b54  str        r3, [r4, #0xb4]
  0x001b7b58  add        sp, sp, #0x14
  0x001b7b5c  pop        {r4, r5, r6, r7, pc}
  0x001b7b60  ldr        r6, [pc, #0x78]
  0x001b7b64  ldr        r0, [r4, #0x60]
  0x001b7b68  add        r6, pc, r6
  0x001b7b6c  sub        r0, r0, #4
  0x001b7b70  mov        r1, r6
  0x001b7b74  bl         #0x161038
  0x001b7b78  cmp        r0, #0
  0x001b7b7c  bne        #0x1b7d68
  0x001b7b80  ldr        r2, [r4, #0xe8]
  0x001b7b84  mov        r3, #0
  0x001b7b88  mov        r1, #3
  0x001b7b8c  str        r3, [r4, #0xb8]
  0x001b7b90  str        r1, [r4, #0xb4]
  0x001b7b94  cmp        r2, #0
  0x001b7b98  str        r3, [r4, #0xa0]
  0x001b7b9c  str        r3, [r4, #0xd0]
  0x001b7ba0  str        r3, [r4, #0xd4]
  0x001b7ba4  str        r3, [r4, #0xd8]
  0x001b7ba8  beq        #0x1b7a08
  0x001b7bac  blx        r2
  0x001b7bb0  b          #0x1b7a08
  0x001b7bb4  tsteq      r8, r8, ror #28
  0x001b7bb8  ldrheq     r7, [sb, -ip]
  0x001b7bbc  rscseq     r8, sp, r0, asr pc
  0x001b7bc0  rscseq     r8, sp, r4, lsl ip
  0x001b7bc4  tsteq      sb, r4, ror #7
  0x001b7bc8  rscseq     r8, sp, r4, lsr #22
  0x001b7bcc  tsteq      sb, r0, lsr #6
  0x001b7bd0  ldrsheq    r7, [sb, -r4]
  0x001b7bd4  ldrhteq    r8, [sp], #0xdc
  0x001b7bd8  ldrheq     r7, [sb, -r0]
  0x001b7bdc  tsteq      sb, r4, lsl #5
  0x001b7be0  rscseq     r8, sp, r4, ror #26
  0x001b7be4  tsteq      sb, r8, lsl #16
  0x001b7be8  tsteq      sb, ip, lsr r0
  0x001b7bec  tsteq      sb, r0, lsl r0
  0x001b7bf0  ldrsbeq    r6, [sb, -ip]
  0x001b7bf4  ldrheq     r6, [sb, -r0]
  0x001b7bf8  strlt      r3, [r6, #0x7bd]
  0x001b7bfc  strlo      r3, [r6, #0x7bd]
  0x001b7c00  andeq      r0, r0, r0
  0x001b7c04  svclo      #0x7fffef
  0x001b7c08  svclo      #0x800008
  0x001b7c0c  vldr       s15, [r4, #0xbc]
  0x001b7c10  vcmpe.f32  s15, #0
  0x001b7c14  vmrs       apsr_nzcv, fpscr
  0x001b7c18  bmi        #0x1b7a08
  0x001b7c1c  vldr       s14, [pc, #-0x2c]
  0x001b7c20  vcmpe.f32  s15, s14
  0x001b7c24  vmrs       apsr_nzcv, fpscr
  0x001b7c28  blt        #0x1b7d38
  0x001b7c2c  vldr       s14, [pc, #-0x38]
  0x001b7c30  vcmpe.f32  s15, s14
  0x001b7c34  vmrs       apsr_nzcv, fpscr
  0x001b7c38  bhi        #0x1b7d38
  0x001b7c3c  vldr       s14, [pc, #-0x44]
