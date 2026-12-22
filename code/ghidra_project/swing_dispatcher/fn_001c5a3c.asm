; ARM function @ 0x1c5a3c ? references 17 state-name strings, e.g. ['\x01', '\x1cZ?\x7f??\x02\x80\x04[?\x7f?\xad\x08\x80?[?\x7f???\x80\x1c\\?\x7f???\x80,\\?\x7f???\x80T\\?\x7f?\x08?\x80', ',f?\x7f???\x80?f?\x7f??\x04\x80Xi?\x7f?\x08?\x80\x9cj?\x7f???\x80?k?\x7f???\x80hl?\x7f??\x02\x80?m?\x7f??\x10\x80', '\\p?\x7f??\x04\x80Pq?\x7f???\x80?q?\x7f?\xad\x0e\x80\x98r?\x7f??\x0c\x80xt?\x7f???\x80\xa0t?\x7f??\x06\x80\xa0u?\x7f??\n\x80\x90}?\x7f??"\x80x\x83?\x7f??\x10\x80\x90\x86?\x7f??2\x80d\x8a?\x7f??\x12\x80\x94\x92?\x7f?\xad\n\x80\x90\x94?\x7f?\x89?\x7f???\x7f??\x02\x80x??\x7f?? \x80???\x7f??\x02\x80???\x7f??\x0c\x80d??\x7f?? \x80???\x7f??\x0c\x80\xa0??\x7f??\x01\x80???\x7f??&\x80???\x7f??\x14\x80???\x7f\x01', 'd??\x7f???\x80p??\x7f??\x01\x80???\x7f???\x80???\x7f??\x02\x80<??\x7f???\x80H??\x7f\x94\x84?\x7fP??\x7f???\x80\x90??\x7f???\x80\x9c??\x7f???\x80???\x7f???\x80???\x7fx\x84?\x7f???\x7f???\x80\x0c??\x7f???\x80\x18??\x7fl\x84?\x7f ??\x7f???\x80`??\x7f???\x80l??\x7f???\x80\x90??\x7f???\x80\x9c??\x7fP\x84?\x7f???\x7f???\x80???\x7f???\x80???\x7f??\x02\x80L??\x7f???\x80X??\x7f4\x84?\x7f`??\x7f??\x01\x80???\x7f???\x80???\x7f(\x84?\x7f???\x7f??\x01\x80l??\x7f???\x80x??\x7f\x1c\x84?\x7f\x80??\x7f??\x01\x80???\x7f???\x80\x04??\x7f??\x01\x80l??\x7f???\x80x??\x7f', 't??\x7f??\x08\x80P??\x7f??', 'x??\x7f??\x01\x80???\x7f??\x01\x80\x9c??\x7f?\xad\x10\x80\x80??\x7f???\x80\x88??\x7f??$\x80\x94??\x7f??\x14\x80p??\x7f??\x18\x80\x18??\x7f???\x80 ??\x7f??\x1c\x80???\x7f??\x01\x80@??\x7f7\x84\x01\x80???\x7f?\xad\x02\x80\x98??\x7f??\x05\x80\xa0??\x7f??<\x80(??\x7f??4\x808??\x7f??:\x80???\x7f??6\x80\x0c??\x7f??,\x80???\x7f??.\x80\x94??\x7f??4\x800??\x7f??\x16\x80p??\x7f??\x19\x80???\x7f?\xad \x80???\x7f??8\x80x\x02?\x7f??6\x80\x84\x05?\x7f??4\x80X\x07?\x7f??*\x80?\x08?\x7f??,\x80P\n?\x7f??\x1a\x80\x1c\r?\x7f??\x16\x80\x90\x11?\x7f??\x17\x80\x90\x12?\x7f?\x08?\x80', '\x80??\x7f?\x83?\x7f\x88??\x7f??\x01\x80']

  0x001c5a3c  push       {r4, r5, r6, r7, r8, sb, sl, fp, lr}
  0x001c5a40  sub        sp, sp, #0xc4
  0x001c5a44  mov        r8, r0
  0x001c5a48  str        r2, [sp, #0x24]
  0x001c5a4c  ldr        ip, [pc, ip]
  0x001c5a50  mov        sb, r3
  0x001c5a54  ldrb       r6, [ip]
  0x001c5a58  mov        r4, r1
  0x001c5a5c  cmp        r6, #0
  0x001c5a60  bne        #0x1c61f0
  0x001c5a64  add        r5, sp, #0x98
  0x001c5a68  add        sl, sp, #0x38
  0x001c5a6c  add        r3, sp, #0x8c
  0x001c5a70  mov        r2, r5
  0x001c5a74  mov        r0, sl
  0x001c5a78  str        r3, [sp, #0x20]
  0x001c5a7c  bl         #0x149cb4
  0x001c5a80  ldr        r1, [pc, #0x9fc]
  0x001c5a84  mvn        r7, #0
  0x001c5a88  mov        r3, #0x1e
  0x001c5a8c  mov        r2, r5
  0x001c5a90  add        r0, sp, #0x8c
  0x001c5a94  str        sb, [sp, #0x44]
  0x001c5a98  add        r1, pc, r1
  0x001c5a9c  str        r3, [sp, #0x74]
  0x001c5aa0  str        r6, [sp, #0x70]
  0x001c5aa4  add        sb, sp, #0x58
  0x001c5aa8  str        r6, [sp, #0x7c]
  0x001c5aac  strb       r6, [sp, #0x84]
  0x001c5ab0  strb       r6, [sp, #0x85]
  0x001c5ab4  str        r6, [sp, #0x88]
  0x001c5ab8  str        r7, [sp, #0x78]
  0x001c5abc  str        r7, [sp, #0x80]
  0x001c5ac0  bl         #0x149cb4
  0x001c5ac4  ldr        r1, [pc, #0x9bc]
  0x001c5ac8  add        r2, sp, #0x5c
  0x001c5acc  ldr        r3, [pc, #0x9b8]
  0x001c5ad0  str        r7, [sp, #0x90]
  0x001c5ad4  add        r1, pc, r1
  0x001c5ad8  str        r6, [sp, #0x5c]
  0x001c5adc  ldr        r1, [r1, #0xd4]
  0x001c5ae0  add        r3, pc, r3
  0x001c5ae4  add        r3, r3, #0xc
  0x001c5ae8  str        r6, [sp, #0x60]
  0x001c5aec  str        r6, [sp, #0x6c]
  0x001c5af0  cmp        r1, #0
  0x001c5af4  str        r3, [sp, #0x94]
  0x001c5af8  str        r2, [sp, #0x64]
  0x001c5afc  str        r2, [sp, #0x68]
  0x001c5b00  beq        #0x1c5b5c
  0x001c5b04  mov        r0, sb
  0x001c5b08  bl         #0x1c56f4
  0x001c5b0c  mov        r2, r0
  0x001c5b10  str        r0, [sp, #0x60]
  0x001c5b14  b          #0x1c5b1c
  0x001c5b18  mov        r2, r3
  0x001c5b1c  ldr        r3, [r2, #8]
  0x001c5b20  cmp        r3, #0
  0x001c5b24  bne        #0x1c5b18
  0x001c5b28  str        r2, [sp, #0x64]
  0x001c5b2c  b          #0x1c5b34
  0x001c5b30  mov        r0, fp
  0x001c5b34  ldr        fp, [r0, #0xc]
  0x001c5b38  cmp        fp, #0
  0x001c5b3c  bne        #0x1c5b30
  0x001c5b40  ldr        r3, [pc, #0x948]
  0x001c5b44  str        r0, [sp, #0x68]
  0x001c5b48  add        r3, pc, r3
  0x001c5b4c  ldr        r2, [r3, #0xe0]
  0x001c5b50  cmp        r2, #0
  0x001c5b54  str        r2, [sp, #0x6c]
  0x001c5b58  bne        #0x1c5bf0
  0x001c5b5c  ldr        r2, [sp, #0x70]
  0x001c5b60  mov        r6, #0
  0x001c5b64  ldr        r3, [r8, #0x16c]
  0x001c5b68  mov        sl, #0
  0x001c5b6c  movt       r6, #0x42a0
  0x001c5b70  movt       sl, #0xc2a0
  0x001c5b74  str        r6, [sp, #0x2c]
  0x001c5b78  cmp        r2, r3
  0x001c5b7c  str        r6, [sp, #0x30]
  0x001c5b80  str        sl, [sp, #0x34]
  0x001c5b84  str        sl, [sp, #0x28]
  0x001c5b88  bge        #0x1c5e30
  0x001c5b8c  mvn        r6, #0
  0x001c5b90  mov        r0, sb
  0x001c5b94  ldr        r1, [sp, #0x60]
  0x001c5b98  bl         #0x1988b0
  0x001c5b9c  ldr        r0, [sp, #0x94]
  0x001c5ba0  ldr        r3, [pc, #0x8ec]
  0x001c5ba4  sub        r0, r0, #0xc
  0x001c5ba8  add        r3, pc, r3
  0x001c5bac  cmp        r0, r3
  0x001c5bb0  bne        #0x1c6470
  0x001c5bb4  ldr        r0, [sp, #0x8c]
  0x001c5bb8  ldr        r3, [pc, #0x8d8]
  0x001c5bbc  sub        r0, r0, #0xc
  0x001c5bc0  add        r3, pc, r3
  0x001c5bc4  cmp        r0, r3
  0x001c5bc8  bne        #0x1c6460
  0x001c5bcc  ldr        r0, [sp, #0x38]
  0x001c5bd0  ldr        r3, [pc, #0x8c4]
  0x001c5bd4  sub        r0, r0, #0xc
  0x001c5bd8  add        r3, pc, r3
  0x001c5bdc  cmp        r0, r3
  0x001c5be0  bne        #0x1c6478
  0x001c5be4  mov        r0, r6
  0x001c5be8  add        sp, sp, #0xc4
  0x001c5bec  pop        {r4, r5, r6, r7, r8, sb, sl, fp, pc}
  0x001c5bf0  add        r6, sp, #0x50
  0x001c5bf4  add        r7, sp, #0x48
  0x001c5bf8  mov        r2, r7
  0x001c5bfc  mov        r1, r4
  0x001c5c00  mov        r0, r6
  0x001c5c04  str        r3, [sp, #0x18]
  0x001c5c08  bl         #0x149cb4
  0x001c5c0c  ldr        r3, [sp, #0x18]
  0x001c5c10  mov        r1, r6
  0x001c5c14  add        r4, sp, #0xa8
  0x001c5c18  add        r0, r3, #0xbc
  0x001c5c1c  bl         #0x19a2e0
  0x001c5c20  mov        r3, #0x40
  0x001c5c24  mov        r1, r0
  0x001c5c28  mov        r0, r3
  0x001c5c2c  str        r3, [sp, #0xa0]
  0x001c5c30  str        r1, [sp, #0x14]
  0x001c5c34  str        fp, [sp, #0xa8]
  0x001c5c38  str        fp, [sp, #0xac]
  0x001c5c3c  str        fp, [sp, #0xb8]
  0x001c5c40  str        fp, [sp, #0x98]
  0x001c5c44  str        r4, [sp, #0xb0]
  0x001c5c48  str        r4, [sp, #0xb4]
  0x001c5c4c  bl         #0xa5a20
  0x001c5c50  ldr        r1, [sp, #0x14]
  0x001c5c54  str        r0, [sp, #0x9c]
  0x001c5c58  mov        r0, r5
  0x001c5c5c  bl         #0x1c48d0
  0x001c5c60  ldr        r0, [sp, #0x50]
  0x001c5c64  ldr        r3, [pc, #0x834]
  0x001c5c68  sub        r0, r0, #0xc
  0x001c5c6c  add        r3, pc, r3
  0x001c5c70  cmp        r0, r3
  0x001c5c74  bne        #0x1c6468
  0x001c5c78  ldr        r3, [pc, #0x824]
  0x001c5c7c  add        fp, sp, #0xa4
  0x001c5c80  add        r3, pc, r3
  0x001c5c84  add        r3, r3, #0x100
  0x001c5c88  ldm        r3, {r0, r1}
  0x001c5c8c  stm        r7, {r0, r1}
  0x001c5c90  stm        r6, {r0, r1}
  0x001c5c94  mov        r0, fp
  0x001c5c98  mov        r1, r6
  0x001c5c9c  bl         #0x168944
  0x001c5ca0  cmp        r0, r4
  0x001c5ca4  beq        #0x1c5cc8
  0x001c5ca8  ldr        r3, [r0, #0x18]
  0x001c5cac  cmn        r3, #1
  0x001c5cb0  beq        #0x1c5cc8
  0x001c5cb4  ldr        r1, [sp, #0x9c]
  0x001c5cb8  add        r3, r3, #4
  0x001c5cbc  mov        r0, sl
  0x001c5cc0  add        r1, r1, r3
  0x001c5cc4  bl         #0x163628
  0x001c5cc8  ldr        sl, [pc, #0x7d8]
  0x001c5ccc  add        r2, sp, #0x44
  0x001c5cd0  add        sl, pc, sl
  0x001c5cd4  add        r3, sl, #0x108
  0x001c5cd8  add        sl, sl, #0x110
  0x001c5cdc  ldm        r3, {r0, r1}
  0x001c5ce0  stm        r6, {r0, r1}
  0x001c5ce4  mov        r1, r6
  0x001c5ce8  mov        r0, r5
  0x001c5cec  bl         #0x1bf0fc
  0x001c5cf0  add        r0, sp, #0x70
  0x001c5cf4  mov        r1, r5
  0x001c5cf8  bl         #0x1bf2d0
  0x001c5cfc  ldm        sl, {r0, r1}
  0x001c5d00  stm        r7, {r0, r1}
  0x001c5d04  stm        r6, {r0, r1}
  0x001c5d08  mov        r0, fp
  0x001c5d0c  mov        r1, r6
  0x001c5d10  bl         #0x168944
  0x001c5d14  cmp        r0, r4
  0x001c5d18  beq        #0x1c629c
  0x001c5d1c  ldr        r2, [r0, #0x18]
  0x001c5d20  cmn        r2, #1
  0x001c5d24  beq        #0x1c629c
  0x001c5d28  ldr        r3, [sp, #0x9c]
  0x001c5d2c  add        r2, r2, #4
  0x001c5d30  add        r3, r3, r2
  0x001c5d34  ldr        ip, [r3]
  0x001c5d38  ldr        sl, [r3, #8]
  0x001c5d3c  str        ip, [sp, #0x28]
  0x001c5d40  ldr        ip, [r3, #4]
  0x001c5d44  str        ip, [sp, #0x34]
  0x001c5d48  ldr        r3, [pc, #0x75c]
  0x001c5d4c  add        r3, pc, r3
  0x001c5d50  add        r3, r3, #0x118
  0x001c5d54  ldm        r3, {r0, r1}
  0x001c5d58  stm        r7, {r0, r1}
  0x001c5d5c  stm        r6, {r0, r1}
  0x001c5d60  mov        r1, r6
  0x001c5d64  mov        r0, fp
  0x001c5d68  bl         #0x168944
  0x001c5d6c  cmp        r0, r4
  0x001c5d70  beq        #0x1c6284
  0x001c5d74  ldr        r3, [r0, #0x18]
  0x001c5d78  cmn        r3, #1
  0x001c5d7c  beq        #0x1c6284
  0x001c5d80  ldr        r2, [sp, #0x9c]
  0x001c5d84  add        r3, r3, #4
  0x001c5d88  add        r3, r2, r3
  0x001c5d8c  ldr        ip, [r3]
  0x001c5d90  ldr        r6, [r3, #8]
  0x001c5d94  str        ip, [sp, #0x30]
  0x001c5d98  ldr        ip, [r3, #4]
  0x001c5d9c  str        ip, [sp, #0x2c]
  0x001c5da0  ldr        r7, [sp, #0xb0]
  0x001c5da4  cmp        r7, r4
  0x001c5da8  bne        #0x1c5db4
  0x001c5dac  b          #0x1c63a4
  0x001c5db0  ldr        r2, [sp, #0x9c]
  0x001c5db4  ldr        r0, [r7, #0x18]
  0x001c5db8  mov        r1, r0
  0x001c5dbc  cmn        r0, #1
  0x001c5dc0  add        r1, r1, #4
  0x001c5dc4  ldrsbne    r0, [r2, r0]
  0x001c5dc8  add        r1, r2, r1
  0x001c5dcc  bl         #0x1894fc
  0x001c5dd0  mov        r0, r7
  0x001c5dd4  bl         #0x10e45b0
  0x001c5dd8  cmp        r0, r4
  0x001c5ddc  mov        r7, r0
  0x001c5de0  bne        #0x1c5db0
  0x001c5de4  ldr        r0, [sp, #0x9c]
  0x001c5de8  bl         #0xa5ae0
  0x001c5dec  mov        r7, #0
  0x001c5df0  mov        r0, fp
  0x001c5df4  ldr        r1, [sp, #0xac]
  0x001c5df8  str        r7, [sp, #0x9c]
  0x001c5dfc  bl         #0x198690
  0x001c5e00  mov        r1, r7
  0x001c5e04  mov        r0, fp
  0x001c5e08  str        r7, [sp, #0xac]
  0x001c5e0c  str        r7, [sp, #0xb8]
  0x001c5e10  str        r7, [sp, #0x98]
  0x001c5e14  str        r4, [sp, #0xb0]
  0x001c5e18  str        r4, [sp, #0xb4]
  0x001c5e1c  bl         #0x198690
  0x001c5e20  ldr        r2, [sp, #0x70]
  0x001c5e24  ldr        r3, [r8, #0x16c]
  0x001c5e28  cmp        r2, r3
  0x001c5e2c  blt        #0x1c5b8c
  0x001c5e30  mov        r0, #0x68
  0x001c5e34  mov        r7, #0
  0x001c5e38  bl         #0x1a63ac
