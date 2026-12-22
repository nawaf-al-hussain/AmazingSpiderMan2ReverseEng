; ARM function @ 0x1bf2d4 ? references 11 state-name strings, e.g. ['', ',FILTER=LINEAR', 'MaxFilter', 'Ratio', 'SETTER', '_type_11', 'e_16', 'foMapData']

  0x001bf2d4  push       {r4, r5, r6, r7, r8, sb, lr}
  0x001bf2d8  add        r8, r1, #0xc
  0x001bf2dc  add        r7, r1, #0x10
  0x001bf2e0  mov        r6, r0
  0x001bf2e4  add        r3, pc, r3
  0x001bf2e8  mov        sb, r1
  0x001bf2ec  add        r3, r3, #0x64
  0x001bf2f0  sub        sp, sp, #0x14
  0x001bf2f4  ldm        r3, {r0, r1}
  0x001bf2f8  add        r5, sp, #8
  0x001bf2fc  mov        r4, sp
  0x001bf300  stm        sp, {r0, r1}
  0x001bf304  stm        r5, {r0, r1}
  0x001bf308  mov        r0, r8
  0x001bf30c  mov        r1, r5
  0x001bf310  bl         #0x168944
  0x001bf314  cmp        r0, r7
  0x001bf318  beq        #0x1bf334
  0x001bf31c  ldr        r3, [r0, #0x18]
  0x001bf320  cmn        r3, #1
  0x001bf324  ldrne      r2, [sb, #4]
  0x001bf328  addne      r3, r2, r3
  0x001bf32c  ldrne      r3, [r3, #4]
  0x001bf330  strne      r3, [r6]
  0x001bf334  ldr        r3, [pc, #0x2d4]
  0x001bf338  add        r3, pc, r3
  0x001bf33c  add        r3, r3, #0x6c
  0x001bf340  ldm        r3, {r0, r1}
  0x001bf344  stm        r4, {r0, r1}
  0x001bf348  stm        r5, {r0, r1}
  0x001bf34c  mov        r0, r8
  0x001bf350  mov        r1, r5
  0x001bf354  bl         #0x168944
  0x001bf358  cmp        r7, r0
  0x001bf35c  beq        #0x1bf378
  0x001bf360  ldr        r3, [r0, #0x18]
  0x001bf364  cmn        r3, #1
  0x001bf368  ldrne      r2, [sb, #4]
  0x001bf36c  addne      r3, r2, r3
  0x001bf370  ldrne      r3, [r3, #4]
  0x001bf374  strne      r3, [r6, #4]
  0x001bf378  ldr        r3, [pc, #0x294]
  0x001bf37c  add        r3, pc, r3
  0x001bf380  add        r3, r3, #0x74
  0x001bf384  ldm        r3, {r0, r1}
  0x001bf388  stm        r4, {r0, r1}
  0x001bf38c  stm        r5, {r0, r1}
  0x001bf390  mov        r0, r8
  0x001bf394  mov        r1, r5
  0x001bf398  bl         #0x168944
  0x001bf39c  cmp        r7, r0
  0x001bf3a0  beq        #0x1bf3bc
  0x001bf3a4  ldr        r3, [r0, #0x18]
  0x001bf3a8  cmn        r3, #1
  0x001bf3ac  ldrne      r2, [sb, #4]
  0x001bf3b0  addne      r3, r2, r3
  0x001bf3b4  ldrne      r3, [r3, #4]
  0x001bf3b8  strne      r3, [r6, #8]
  0x001bf3bc  ldr        r3, [pc, #0x254]
  0x001bf3c0  add        r3, pc, r3
  0x001bf3c4  add        r3, r3, #0x7c
  0x001bf3c8  ldm        r3, {r0, r1}
  0x001bf3cc  stm        r4, {r0, r1}
  0x001bf3d0  stm        r5, {r0, r1}
  0x001bf3d4  mov        r0, r8
  0x001bf3d8  mov        r1, r5
  0x001bf3dc  bl         #0x168944
  0x001bf3e0  cmp        r7, r0
  0x001bf3e4  beq        #0x1bf400
  0x001bf3e8  ldr        r3, [r0, #0x18]
  0x001bf3ec  cmn        r3, #1
  0x001bf3f0  ldrne      r2, [sb, #4]
  0x001bf3f4  addne      r3, r2, r3
  0x001bf3f8  ldrne      r3, [r3, #4]
  0x001bf3fc  strne      r3, [r6, #0xc]
  0x001bf400  ldr        r3, [pc, #0x214]
  0x001bf404  add        r3, pc, r3
  0x001bf408  add        r3, r3, #0x84
  0x001bf40c  ldm        r3, {r0, r1}
  0x001bf410  stm        r4, {r0, r1}
  0x001bf414  stm        r5, {r0, r1}
  0x001bf418  mov        r0, r8
  0x001bf41c  mov        r1, r5
  0x001bf420  bl         #0x168944
  0x001bf424  cmp        r7, r0
  0x001bf428  beq        #0x1bf444
  0x001bf42c  ldr        r3, [r0, #0x18]
  0x001bf430  cmn        r3, #1
  0x001bf434  ldrne      r2, [sb, #4]
  0x001bf438  addne      r3, r2, r3
  0x001bf43c  ldrne      r3, [r3, #4]
  0x001bf440  strne      r3, [r6, #0x10]
  0x001bf444  ldr        r3, [pc, #0x1d4]
  0x001bf448  add        r3, pc, r3
  0x001bf44c  add        r3, r3, #0x8c
  0x001bf450  ldm        r3, {r0, r1}
  0x001bf454  stm        r4, {r0, r1}
  0x001bf458  stm        r5, {r0, r1}
  0x001bf45c  mov        r0, r8
  0x001bf460  mov        r1, r5
  0x001bf464  bl         #0x168944
  0x001bf468  cmp        r7, r0
  0x001bf46c  beq        #0x1bf488
  0x001bf470  ldr        r3, [r0, #0x18]
  0x001bf474  cmn        r3, #1
  0x001bf478  ldrne      r2, [sb, #4]
  0x001bf47c  addne      r3, r2, r3
  0x001bf480  ldrbne     r3, [r3, #4]
  0x001bf484  strbne     r3, [r6, #0x14]
  0x001bf488  ldr        r3, [pc, #0x194]
  0x001bf48c  add        r3, pc, r3
  0x001bf490  add        r3, r3, #0x94
  0x001bf494  ldm        r3, {r0, r1}
  0x001bf498  stm        r4, {r0, r1}
  0x001bf49c  stm        r5, {r0, r1}
  0x001bf4a0  mov        r0, r8
  0x001bf4a4  mov        r1, r5
  0x001bf4a8  bl         #0x168944
  0x001bf4ac  cmp        r7, r0
  0x001bf4b0  beq        #0x1bf4d4
  0x001bf4b4  ldr        r3, [r0, #0x18]
  0x001bf4b8  cmn        r3, #1
  0x001bf4bc  beq        #0x1bf4d4
  0x001bf4c0  ldr        r1, [sb, #4]
  0x001bf4c4  add        r3, r3, #4
  0x001bf4c8  add        r0, r6, #0x1c
  0x001bf4cc  add        r1, r1, r3
  0x001bf4d0  bl         #0x163628
  0x001bf4d4  ldr        r3, [pc, #0x14c]
  0x001bf4d8  add        r3, pc, r3
  0x001bf4dc  add        r3, r3, #0x9c
  0x001bf4e0  ldm        r3, {r0, r1}
  0x001bf4e4  stm        r4, {r0, r1}
  0x001bf4e8  stm        r5, {r0, r1}
  0x001bf4ec  mov        r0, r8
  0x001bf4f0  mov        r1, r5
  0x001bf4f4  bl         #0x168944
  0x001bf4f8  cmp        r7, r0
  0x001bf4fc  beq        #0x1bf518
  0x001bf500  ldr        r3, [r0, #0x18]
  0x001bf504  cmn        r3, #1
  0x001bf508  ldrne      r2, [sb, #4]
  0x001bf50c  addne      r3, r2, r3
  0x001bf510  ldrne      r3, [r3, #4]
  0x001bf514  strne      r3, [r6, #0x20]
  0x001bf518  ldr        r3, [pc, #0x10c]
  0x001bf51c  add        r3, pc, r3
  0x001bf520  add        r3, r3, #0xa4
  0x001bf524  ldm        r3, {r0, r1}
  0x001bf528  stm        r4, {r0, r1}
  0x001bf52c  stm        r5, {r0, r1}
  0x001bf530  mov        r0, r8
  0x001bf534  mov        r1, r5
  0x001bf538  bl         #0x168944
  0x001bf53c  cmp        r7, r0
  0x001bf540  beq        #0x1bf55c
  0x001bf544  ldr        r3, [r0, #0x18]
  0x001bf548  cmn        r3, #1
  0x001bf54c  ldrne      r2, [sb, #4]
  0x001bf550  addne      r3, r2, r3
  0x001bf554  ldrbne     r3, [r3, #4]
  0x001bf558  strbne     r3, [r6, #0x15]
  0x001bf55c  ldr        r3, [pc, #0xcc]
  0x001bf560  add        r3, pc, r3
  0x001bf564  add        r3, r3, #0xac
  0x001bf568  ldm        r3, {r0, r1}
  0x001bf56c  stm        r4, {r0, r1}
  0x001bf570  stm        r5, {r0, r1}
  0x001bf574  mov        r0, r8
  0x001bf578  mov        r1, r5
  0x001bf57c  bl         #0x168944
  0x001bf580  cmp        r7, r0
  0x001bf584  beq        #0x1bf5a0
  0x001bf588  ldr        r3, [r0, #0x18]
  0x001bf58c  cmn        r3, #1
  0x001bf590  ldrne      r2, [sb, #4]
  0x001bf594  addne      r3, r2, r3
  0x001bf598  ldrne      r3, [r3, #4]
  0x001bf59c  strne      r3, [r6, #0x18]
  0x001bf5a0  ldr        r3, [pc, #0x8c]
  0x001bf5a4  add        r3, pc, r3
  0x001bf5a8  add        r3, r3, #0xb4
  0x001bf5ac  ldm        r3, {r0, r1}
  0x001bf5b0  stm        r4, {r0, r1}
  0x001bf5b4  stm        r5, {r0, r1}
  0x001bf5b8  mov        r0, r8
  0x001bf5bc  mov        r1, r5
  0x001bf5c0  bl         #0x168944
  0x001bf5c4  cmp        r7, r0
  0x001bf5c8  beq        #0x1bf5ec
  0x001bf5cc  ldr        r3, [r0, #0x18]
  0x001bf5d0  cmn        r3, #1
  0x001bf5d4  beq        #0x1bf5ec
  0x001bf5d8  ldr        r1, [sb, #4]
  0x001bf5dc  add        r3, r3, #4
  0x001bf5e0  add        r0, r6, #0x24
  0x001bf5e4  add        r1, r1, r3
  0x001bf5e8  bl         #0x163628
  0x001bf5ec  ldr        r3, [r6, #4]
  0x001bf5f0  mov        r1, #0x64
  0x001bf5f4  ldr        r2, [r6]
  0x001bf5f8  mul        r3, r1, r3
  0x001bf5fc  rsb        r2, r2, #3
  0x001bf600  stm        r6, {r2, r3}
  0x001bf604  add        sp, sp, #0x14
  0x001bf608  pop        {r4, r5, r6, r7, r8, sb, pc}
  0x001bf60c  tsteq      sb, ip, ror #3
  0x001bf610  .byte      0x98, 0x01, 0x19, 0x01
  0x001bf614  tsteq      sb, r4, asr r1
  0x001bf618  tsteq      sb, r0, lsl r1
  0x001bf61c  tsteq      sb, ip, asr #1
  0x001bf620  tsteq      sb, r8, lsl #1
  0x001bf624  tsteq      sb, r4, asr #32
  0x001bf628  ldrsheq    pc, [r8, -r8]
  0x001bf62c  ldrheq     pc, [r8, -r4]
  0x001bf630  tsteq      r8, r0, ror pc
  0x001bf634  tsteq      r8, ip, lsr #30
  0x001bf638  push       {r4, r5, r6, r7, r8, sb, sl, fp, lr}
  0x001bf63c  mov        r4, r0
  0x001bf640  ldr        r2, [r0, #4]
  0x001bf644  sub        sp, sp, #0x34
  0x001bf648  mov        r3, #0
  0x001bf64c  sub        r5, r4, #0x2c
  0x001bf650  ldr        r0, [r0, #-0x28]
  0x001bf654  ldr        r1, [pc, #0x1dc]
  0x001bf658  ldr        fp, [r4]
  0x001bf65c  cmp        r2, r0
  0x001bf660  ldr        r8, [r4, #0x10]
  0x001bf664  ldr        r7, [r4, #0x14]
  0x001bf668  add        r1, pc, r1
  0x001bf66c  ldr        r6, [r4, #0x18]
  0x001bf670  add        r1, r1, #0xc
  0x001bf674  ldr        lr, [r4, #0x1c]
  0x001bf678  ldr        ip, [r4, #0x20]
  0x001bf67c  ldr        r0, [r4, #0x24]
  0x001bf680  ldr        sl, [r4, #8]
  0x001bf684  ldr        sb, [r4, #0xc]
  0x001bf688  str        r2, [sp, #4]
  0x001bf68c  ldr        r2, [r4, #0x28]
  0x001bf690  str        fp, [sp]
  0x001bf694  str        sl, [sp, #8]
  0x001bf698  str        sb, [sp, #0xc]
  0x001bf69c  str        r8, [sp, #0x10]
  0x001bf6a0  str        r7, [sp, #0x14]
  0x001bf6a4  str        r6, [sp, #0x18]
  0x001bf6a8  str        lr, [sp, #0x1c]
  0x001bf6ac  str        ip, [sp, #0x20]
  0x001bf6b0  str        r0, [sp, #0x24]
  0x001bf6b4  str        r2, [sp, #0x28]
  0x001bf6b8  str        r1, [r4]
  0x001bf6bc  str        r3, [r4, #0x10]
  0x001bf6c0  str        r3, [r4, #0x14]
  0x001bf6c4  str        r3, [r4, #0x18]
  0x001bf6c8  str        r3, [r4, #0x1c]
  0x001bf6cc  str        r3, [r4, #0x20]
  0x001bf6d0  str        r3, [r4, #0x24]
