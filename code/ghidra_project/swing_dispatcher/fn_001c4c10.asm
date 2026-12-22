; ARM function @ 0x1c4c10 ? references 12 state-name strings, e.g. ["x\x8e?\x7f\x9c'?\x7f??\x05\x80?'?\x7f?\xad\x08\x80<(?\x7f\xad\x08?\x808)?\x7f\x90\x8e?\x7f?+?\x7f??\x06\x80$,?\x7f?\x8e?\x7f\x10-?\x7f???\x80T-?\x7f?\x8e?\x7f@.?\x7f", '\x88??\x7f???\x80???\x7f?\xad\x08\x80l??\x7f???\x80\x88??\x7f??\x07\x80???\x7f??\x06\x80\x14??\x7fL\x8c?\x7fX??\x7fX\x8c?\x7f\x98??\x7fd\x8c?\x7f???\x7fp\x8c?\x7f???\x7ft\x8c?\x7f???\x7f???\x80<??\x7f???\x80\x84??\x7fh\x8c?\x7f`??\x7f???\x80|??\x7f??\x07\x80\x94??\x7f???\x80???\x7f??\x05\x80t??\x7f??\x06\x80???\x7f??\x05\x80???\x7fT\x8c?\x7f\x08??\x7f`\x8c?\x7fT??\x7fl\x8c?\x7f\x14??\x7f???\x80d??\x7f??\x07\x80???\x7f???\x80???\x7ft\x8c?\x7f', '\x90??\x7f???\x80???\x7f???\x80???\x7f?\x8b?\x7f4??\x7f???\x80D??\x7f?\x8b?\x7fP??\x7f??\x02\x80x??\x7f\x01?\x03\x80???\x7f?\x8b?\x7f???\x7f?\x8b?\x7f???\x7f???\x80X??\x7f?\x8b?\x7f\x84??\x7f?\x8b?\x7f???\x7f?\x8b?\x7f???\x7f?\x8b?\x7f???\x7f?\x8b?\x7f\x14??\x7f???\x80L??\x7f?\x8b?\x7fX??\x7f???\x80\x94??\x7f???\x80???\x7f?\x8b?\x7f\x18??\x7f???\x800??\x7f???\x80\x8c??\x7f???\x80\x88??\x7f', '\x9c??\x7f\x98\x8c?\x7f???\x7f\x9c\x8c?\x7fd??\x7f???\x80???\x7f??\x10\x80', '??\n\x804o?\x7f??\x08\x80\\y?\x7f??\x05\x80?z?\x7f??\n\x80?}?\x7f??\x08\x80?\x84?\x7f??\xa0\x80\x0c\x85?\x7f???\x80<\x85?\x7f??\x01\x80p\x85?\x7f???\x80t\x85?\x7f??\x01\x80\xa0\x85?\x7f', '??\x01\x80d??\x7f???\x80???\x7f???\x80\\??\x7f??\x01\x80\x0c??\x7f???\x80???\x7f\x80\x8b?\x7f???\x7f???\x80L??\x7f\x88\x8b?\x7f\x80??\x7f???\x80\x80??\x7f\x90\x8b?\x7f???\x7f???\x80\\??\x7f\x98\x8b?\x7fh??\x7f?\x08?\x80\x88??\x7f?\x8b?\x7f???\x7f?\x8b?\x7f???\x7f?\x8b?\x7f4??\x7f?\x8b?\x7f???\x7f\x08\x8c?\x7f???\x7f??\x01\x80 ??\x7f\x04\x8c?\x7fh??\x7f\x10\x8c?\x7f???\x7f\x1c\x8c?\x7f???\x7f(\x8c?\x7f???\x7f,\x8c?\x7f\x04??\x7f???\x80l??\x7f(\x8c?\x7fx??\x7f', '???\x80', '?\x8b?\x7f???\x7f???\x80???\x7f?\x8b?\x7f???\x7f??\x02\x80$??\x7f\x01?\x03\x80x??\x7f?\x8b?\x7f\x84??\x7f?\x8b?\x7f???\x7f???\x80\x08??\x7f?\x8b?\x7f4??\x7f?\x8b?\x7fX??\x7f?\x8b?\x7fd??\x7f?\x8b?\x7f\x9c??\x7f?\x8b?\x7f???\x7f???\x80']

  0x001c4c10  push       {r4, r5, r6, r7, r8, sb, sl, fp, lr}
  0x001c4c14  mov        r4, r0
  0x001c4c18  ldr        r7, [pc, #0x3b0]
  0x001c4c1c  sub        sp, sp, #0x24
  0x001c4c20  cmp        r3, #0
  0x001c4c24  add        r7, pc, r7
  0x001c4c28  beq        #0x1c4cac
  0x001c4c2c  vldr       s15, [r0, #0xf8]
  0x001c4c30  vldr       s14, [pc, #0x390]
  0x001c4c34  vcmpe.f32  s15, s14
  0x001c4c38  vmrs       apsr_nzcv, fpscr
  0x001c4c3c  blt        #0x1c4d94
  0x001c4c40  vldr       s14, [pc, #0x384]
  0x001c4c44  vcmpe.f32  s15, s14
  0x001c4c48  vmrs       apsr_nzcv, fpscr
  0x001c4c4c  bhi        #0x1c4d94
  0x001c4c50  mov        r5, #0x3f800000
  0x001c4c54  mov        r3, #0
  0x001c4c58  strb       r3, [r4, #0xf0]
  0x001c4c5c  ldr        r3, [r4, #0xfc]
  0x001c4c60  tst        r3, #1
  0x001c4c64  bne        #0x1c54cc
  0x001c4c68  tst        r3, #2
  0x001c4c6c  bne        #0x1c5408
  0x001c4c70  tst        r3, #8
  0x001c4c74  bne        #0x1c5344
  0x001c4c78  tst        r3, #4
  0x001c4c7c  bne        #0x1c5280
  0x001c4c80  tst        r3, #0x10
  0x001c4c84  bne        #0x1c51bc
  0x001c4c88  tst        r3, #0x20
  0x001c4c8c  bne        #0x1c50f8
  0x001c4c90  tst        r3, #0x80
  0x001c4c94  bne        #0x1c5034
  0x001c4c98  tst        r3, #0x40
  0x001c4c9c  bne        #0x1c4f08
  0x001c4ca0  ldrb       r3, [r4, #0xf0]
  0x001c4ca4  cmp        r3, #0
  0x001c4ca8  streq      r3, [r4, #0xfc]
  0x001c4cac  ldrb       r3, [r4, #0x140]
  0x001c4cb0  cmp        r3, #0
  0x001c4cb4  bne        #0x1c4dc8
  0x001c4cb8  ldrb       r3, [r4, #0x154]
  0x001c4cbc  cmp        r3, #0
  0x001c4cc0  beq        #0x1c4d8c
  0x001c4cc4  ldr        r0, [r4, #0x164]
  0x001c4cc8  cmn        r0, #2
  0x001c4ccc  beq        #0x1c5590
  0x001c4cd0  cmn        r0, #1
  0x001c4cd4  beq        #0x1c4cec
  0x001c4cd8  bl         #0x1a63c4
  0x001c4cdc  ldr        r3, [r0, #0x34c]
  0x001c4ce0  ldr        r2, [r4, #0x164]
  0x001c4ce4  ldr        r3, [r3, #8]
  0x001c4ce8  str        r2, [r3, #0x208]
  0x001c4cec  ldr        r2, [pc, #0x2e0]
  0x001c4cf0  add        r5, sp, #0x18
  0x001c4cf4  ldr        r3, [pc, #0x32c]
  0x001c4cf8  add        r6, sp, #0x10
  0x001c4cfc  add        r2, pc, r2
  0x001c4d00  ldr        r0, [r2]
  0x001c4d04  ldr        r1, [r7, r3]
  0x001c4d08  add        r0, r0, #0x50
  0x001c4d0c  bl         #0x19a2e0
  0x001c4d10  ldr        r1, [pc, #0x2c0]
  0x001c4d14  mov        r7, r0
  0x001c4d18  mov        r0, r5
  0x001c4d1c  add        r1, pc, r1
  0x001c4d20  bl         #0x16ebe0
  0x001c4d24  ldm        r5, {r0, r1}
  0x001c4d28  stm        r6, {r0, r1}
  0x001c4d2c  add        r0, r7, #0xc
  0x001c4d30  mov        r1, r5
  0x001c4d34  bl         #0x168944
  0x001c4d38  add        r3, r7, #0x10
  0x001c4d3c  cmp        r0, r3
  0x001c4d40  beq        #0x1c4eec
  0x001c4d44  ldr        r3, [r0, #0x18]
  0x001c4d48  cmn        r3, #1
  0x001c4d4c  beq        #0x1c4eec
  0x001c4d50  ldr        r2, [r7, #4]
  0x001c4d54  add        r0, r3, #4
  0x001c4d58  ldr        ip, [r2, r3]
  0x001c4d5c  add        r0, r2, r0
  0x001c4d60  mov        r1, ip
  0x001c4d64  lsr        ip, ip, #8
  0x001c4d68  add        ip, ip, #1
  0x001c4d6c  bfi        r1, ip, #8, #0x18
  0x001c4d70  str        r1, [r2, r3]
  0x001c4d74  ldr        r3, [r4, #0x158]
  0x001c4d78  str        r3, [r0]
  0x001c4d7c  ldr        r3, [r4, #0x15c]
  0x001c4d80  str        r3, [r0, #4]
  0x001c4d84  ldr        r3, [r4, #0x160]
  0x001c4d88  str        r3, [r0, #8]
  0x001c4d8c  add        sp, sp, #0x24
  0x001c4d90  pop        {r4, r5, r6, r7, r8, sb, sl, fp, pc}
  0x001c4d94  bl         #0x1a63c4
  0x001c4d98  vldr       s15, [r0, #0x324]
  0x001c4d9c  vldr       s13, [r4, #0xf4]
  0x001c4da0  vldr       s14, [r4, #0xf8]
  0x001c4da4  vcvt.f32.s32 s15, s15
  0x001c4da8  vadd.f32   s15, s15, s13
  0x001c4dac  vcmpe.f32  s15, s14
  0x001c4db0  vmrs       apsr_nzcv, fpscr
  0x001c4db4  vstr       s15, [r4, #0xf4]
  0x001c4db8  bge        #0x1c4c50
  0x001c4dbc  vdiv.f32   s14, s15, s14
  0x001c4dc0  vmov       r5, s14
  0x001c4dc4  b          #0x1c4c5c
  0x001c4dc8  ldr        r2, [pc, #0x20c]
  0x001c4dcc  add        r5, sp, #0x18
  0x001c4dd0  ldr        r3, [pc, #0x250]
  0x001c4dd4  add        r6, sp, #0x10
  0x001c4dd8  add        r2, pc, r2
  0x001c4ddc  ldr        sb, [r7, r3]
  0x001c4de0  ldr        r0, [r2]
  0x001c4de4  mov        r1, sb
  0x001c4de8  add        r0, r0, #0x50
  0x001c4dec  bl         #0x19a2e0
  0x001c4df0  ldr        r1, [pc, #0x1e8]
  0x001c4df4  mov        r8, r0
  0x001c4df8  mov        r0, r5
  0x001c4dfc  add        r1, pc, r1
  0x001c4e00  bl         #0x16ebe0
  0x001c4e04  ldm        r5, {r0, r1}
  0x001c4e08  stm        r6, {r0, r1}
  0x001c4e0c  add        r0, r8, #0xc
  0x001c4e10  mov        r1, r5
  0x001c4e14  bl         #0x168944
  0x001c4e18  add        r3, r8, #0x10
  0x001c4e1c  cmp        r0, r3
  0x001c4e20  beq        #0x1c55d0
  0x001c4e24  ldr        r3, [r0, #0x18]
  0x001c4e28  cmn        r3, #1
  0x001c4e2c  beq        #0x1c55d0
  0x001c4e30  ldr        r2, [r8, #4]
  0x001c4e34  add        r0, r3, #4
  0x001c4e38  ldr        ip, [r2, r3]
  0x001c4e3c  add        r0, r2, r0
  0x001c4e40  mov        r1, ip
  0x001c4e44  lsr        ip, ip, #8
  0x001c4e48  add        ip, ip, #1
  0x001c4e4c  bfi        r1, ip, #8, #0x18
  0x001c4e50  str        r1, [r2, r3]
  0x001c4e54  ldr        r3, [pc, #0x188]
  0x001c4e58  mov        r1, sb
  0x001c4e5c  ldr        r2, [r4, #0x144]
  0x001c4e60  add        r3, pc, r3
  0x001c4e64  ldr        r3, [r3]
  0x001c4e68  str        r2, [r0]
  0x001c4e6c  add        r0, r3, #0x50
  0x001c4e70  bl         #0x19a2e0
  0x001c4e74  ldr        r1, [pc, #0x16c]
  0x001c4e78  mov        r8, r0
  0x001c4e7c  mov        r0, r5
  0x001c4e80  add        r1, pc, r1
  0x001c4e84  bl         #0x16ebe0
  0x001c4e88  ldm        r5, {r0, r1}
  0x001c4e8c  stm        r6, {r0, r1}
  0x001c4e90  add        r0, r8, #0xc
  0x001c4e94  mov        r1, r5
  0x001c4e98  bl         #0x168944
  0x001c4e9c  add        r3, r8, #0x10
  0x001c4ea0  cmp        r0, r3
  0x001c4ea4  beq        #0x1c55b4
  0x001c4ea8  ldr        r3, [r0, #0x18]
  0x001c4eac  cmn        r3, #1
  0x001c4eb0  beq        #0x1c55b4
  0x001c4eb4  ldr        r2, [r8, #4]
  0x001c4eb8  add        r0, r3, #4
  0x001c4ebc  ldr        ip, [r2, r3]
  0x001c4ec0  add        r0, r2, r0
  0x001c4ec4  mov        r1, ip
  0x001c4ec8  lsr        ip, ip, #8
  0x001c4ecc  add        ip, ip, #1
  0x001c4ed0  bfi        r1, ip, #8, #0x18
  0x001c4ed4  str        r1, [r2, r3]
  0x001c4ed8  ldr        r2, [r4, #0x148]
  0x001c4edc  mov        r3, #0
  0x001c4ee0  str        r2, [r0]
  0x001c4ee4  strb       r3, [r4, #0x140]
  0x001c4ee8  b          #0x1c4cb8
  0x001c4eec  ldm        r6, {r0, r1}
  0x001c4ef0  mov        r2, #4
  0x001c4ef4  stm        r5, {r0, r1}
  0x001c4ef8  mov        r0, r7
  0x001c4efc  mov        r1, r5
  0x001c4f00  bl         #0x171454
  0x001c4f04  b          #0x1c4d74
  0x001c4f08  ldr        sl, [pc, #0xdc]
  0x001c4f0c  mov        r1, #0
  0x001c4f10  ldr        r2, [pc, #0x110]
  0x001c4f14  add        r6, sp, #0x18
  0x001c4f18  str        r1, [sp, #8]
  0x001c4f1c  add        sb, sp, #8
  0x001c4f20  add        sl, pc, sl
  0x001c4f24  ldr        fp, [pc, #0xc4]
  0x001c4f28  ldr        r2, [r7, r2]
  0x001c4f2c  add        r8, sp, #0x10
  0x001c4f30  ldr        r0, [sl]
  0x001c4f34  add        fp, pc, fp
  0x001c4f38  mov        r1, r2
  0x001c4f3c  str        r2, [sp, #4]
  0x001c4f40  add        r0, r0, #0x50
  0x001c4f44  bl         #0x19a2e0
  0x001c4f48  mov        r1, fp
  0x001c4f4c  mov        ip, r0
  0x001c4f50  mov        r0, r6
  0x001c4f54  str        ip, [sp]
  0x001c4f58  bl         #0x16ebe0
  0x001c4f5c  ldr        ip, [sp]
  0x001c4f60  mov        r2, sb
  0x001c4f64  ldm        r6, {r0, r1}
  0x001c4f68  stm        r8, {r0, r1}
  0x001c4f6c  mov        r0, ip
  0x001c4f70  mov        r1, r8
  0x001c4f74  bl         #0x1bf26c
  0x001c4f78  mov        r2, r5
  0x001c4f7c  mov        r1, sb
  0x001c4f80  add        r0, r4, #0x10c
  0x001c4f84  bl         #0x15354c
  0x001c4f88  ldr        r3, [sl]
  0x001c4f8c  ldr        r1, [sp, #4]
  0x001c4f90  str        r0, [sp, #8]
  0x001c4f94  add        r0, r3, #0x50
  0x001c4f98  bl         #0x19a2e0
  0x001c4f9c  mov        r1, fp
  0x001c4fa0  mov        r5, r0
  0x001c4fa4  mov        r0, r6
  0x001c4fa8  bl         #0x16ebe0
  0x001c4fac  ldm        r6, {r0, r1}
  0x001c4fb0  mov        r2, sb
  0x001c4fb4  stm        r8, {r0, r1}
  0x001c4fb8  mov        r0, r5
  0x001c4fbc  mov        r1, r8
  0x001c4fc0  bl         #0x1c4b6c
  0x001c4fc4  b          #0x1c4ca0
  0x001c4fc8  strlt      r3, [r6, #0x7bd]
  0x001c4fcc  strlo      r3, [r6, #0x7bd]
  0x001c4fd0  ldrheq     r6, [r7, -ip]
  0x001c4fd4  tsteq      r8, r4, ror #20
  0x001c4fd8  rscseq     fp, ip, r8, lsr #28
  0x001c4fdc  tsteq      r8, r8, lsl #19
  0x001c4fe0  rscseq     fp, ip, r4, lsl sp
  0x001c4fe4  tsteq      r8, r0, lsl #18
  0x001c4fe8  smlalseq   fp, ip, ip, ip
  0x001c4fec  tsteq      r8, r0, asr #16
  0x001c4ff0  rscseq     fp, ip, ip, lsl #23
  0x001c4ff4  tsteq      r8, r4, lsl r7
  0x001c4ff8  rscseq     fp, ip, r0, lsr #21
  0x001c4ffc  tsteq      r8, r0, asr r6
  0x001c5000  ldrhteq    fp, [ip], #0x9c
  0x001c5004  tsteq      r8, ip, lsl #11
  0x001c5008  ldrhteq    fp, [ip], #0x88
  0x001c500c  tsteq      r8, r8, asr #9
