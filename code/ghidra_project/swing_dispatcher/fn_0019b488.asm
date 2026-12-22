; ARM function @ 0x19b488 ? references 11 state-name strings, e.g. ['', '/track/registerdevice/track.php', 'al parameters', 'ap', 'ency = ', 'ent-Type: application/x-www-form-urlencoded\r\n', 'invalid identifier', 'possible via client data']

  0x0019b488  push       {r4, r5, r6, r7, r8, sb, sl, fp, lr}
  0x0019b48c  mov        r4, r0
  0x0019b490  sub        sp, sp, #0x24
  0x0019b494  add        r3, pc, r3
  0x0019b498  add        r1, r3, #0xc
  0x0019b49c  mov        r0, r3
  0x0019b4a0  bl         #0x17d674
  0x0019b4a4  ldr        r3, [r4, #4]
  0x0019b4a8  str        r0, [sp, #8]
  0x0019b4ac  ldr        r0, [r3, #4]
  0x0019b4b0  ldr        r3, [r0]
  0x0019b4b4  ldr        r3, [r3, #0x110]
  0x0019b4b8  blx        r3
  0x0019b4bc  cmp        r0, #0
  0x0019b4c0  beq        #0x19b814
  0x0019b4c4  ldr        r1, [pc, #0x3e4]
  0x0019b4c8  add        r0, sp, #8
  0x0019b4cc  mov        r2, #7
  0x0019b4d0  add        r1, pc, r1
  0x0019b4d4  bl         #0x166c38
  0x0019b4d8  ldr        r3, [pc, #0x3d4]
  0x0019b4dc  ldr        fp, [pc, #0x3d4]
  0x0019b4e0  add        r3, pc, r3
  0x0019b4e4  ldr        r5, [r3]
  0x0019b4e8  add        fp, pc, fp
  0x0019b4ec  add        r1, fp, #0x78
  0x0019b4f0  add        r0, r5, #0x10
  0x0019b4f4  add        r5, r5, #0x14
  0x0019b4f8  bl         #0x19995c
  0x0019b4fc  cmp        r0, r5
  0x0019b500  mov        r6, r0
  0x0019b504  beq        #0x19b574
  0x0019b508  add        r0, r0, #0x28
  0x0019b50c  add        r1, sp, #8
  0x0019b510  bl         #0x1968fc
  0x0019b514  add        r3, r6, #0x2c
  0x0019b518  mov        r5, r0
  0x0019b51c  cmp        r0, r3
  0x0019b520  beq        #0x19b574
  0x0019b524  cmn        r0, #0x14
  0x0019b528  beq        #0x19b574
  0x0019b52c  add        fp, fp, #0x80
  0x0019b530  add        r3, sp, #0x10
  0x0019b534  ldm        fp, {r0, r1}
  0x0019b538  stm        r3, {r0, r1}
  0x0019b53c  add        r3, sp, #0x18
  0x0019b540  stm        r3, {r0, r1}
  0x0019b544  mov        r1, r3
  0x0019b548  add        r0, r5, #0x20
  0x0019b54c  bl         #0x168944
  0x0019b550  add        r3, r5, #0x24
  0x0019b554  cmp        r0, r3
  0x0019b558  beq        #0x19b574
  0x0019b55c  ldr        r3, [r0, #0x18]
  0x0019b560  cmn        r3, #1
  0x0019b564  ldrne      r2, [r5, #0x18]
  0x0019b568  addne      r3, r2, r3
  0x0019b56c  ldrne      r3, [r3, #4]
  0x0019b570  strne      r3, [sp, #4]
  0x0019b574  ldr        r3, [pc, #0x340]
  0x0019b578  ldr        fp, [pc, #0x340]
  0x0019b57c  ldr        r2, [sp, #4]
  0x0019b580  add        r3, pc, r3
  0x0019b584  ldr        r5, [r3]
  0x0019b588  add        fp, pc, fp
  0x0019b58c  str        r2, [r4, #0x78]
  0x0019b590  add        r1, fp, #0x78
  0x0019b594  add        r0, r5, #0x10
  0x0019b598  add        r5, r5, #0x14
  0x0019b59c  bl         #0x19995c
  0x0019b5a0  cmp        r0, r5
  0x0019b5a4  mov        r6, r0
  0x0019b5a8  beq        #0x19b614
  0x0019b5ac  add        r0, r0, #0x28
  0x0019b5b0  add        r1, sp, #8
  0x0019b5b4  add        r6, r6, #0x2c
  0x0019b5b8  bl         #0x1968fc
  0x0019b5bc  cmp        r0, r6
  0x0019b5c0  mov        r5, r0
  0x0019b5c4  beq        #0x19b614
  0x0019b5c8  cmn        r0, #0x14
  0x0019b5cc  beq        #0x19b614
  0x0019b5d0  add        fp, fp, #0x88
  0x0019b5d4  add        r3, sp, #0x10
  0x0019b5d8  ldm        fp, {r0, r1}
  0x0019b5dc  stm        r3, {r0, r1}
  0x0019b5e0  add        r3, sp, #0x18
  0x0019b5e4  stm        r3, {r0, r1}
  0x0019b5e8  mov        r1, r3
  0x0019b5ec  add        r0, r5, #0x20
  0x0019b5f0  bl         #0x168944
  0x0019b5f4  add        r3, r5, #0x24
  0x0019b5f8  cmp        r0, r3
  0x0019b5fc  beq        #0x19b614
  0x0019b600  ldr        r3, [r0, #0x18]
  0x0019b604  cmn        r3, #1
  0x0019b608  ldrne      r2, [r5, #0x18]
  0x0019b60c  addne      r3, r2, r3
  0x0019b610  ldrne      sl, [r3, #4]
  0x0019b614  ldr        r3, [pc, #0x2a8]
  0x0019b618  ldr        fp, [pc, #0x2a8]
  0x0019b61c  str        sl, [r4, #0x7c]
  0x0019b620  add        r3, pc, r3
  0x0019b624  ldr        r5, [r3]
  0x0019b628  add        fp, pc, fp
  0x0019b62c  add        r1, fp, #0x78
  0x0019b630  add        r0, r5, #0x10
  0x0019b634  add        r5, r5, #0x14
  0x0019b638  bl         #0x19995c
  0x0019b63c  cmp        r0, r5
  0x0019b640  mov        r6, r0
  0x0019b644  beq        #0x19b6b0
  0x0019b648  add        r0, r0, #0x28
  0x0019b64c  add        r1, sp, #8
  0x0019b650  add        r6, r6, #0x2c
  0x0019b654  bl         #0x1968fc
  0x0019b658  cmp        r0, r6
  0x0019b65c  mov        r5, r0
  0x0019b660  beq        #0x19b6b0
  0x0019b664  cmn        r0, #0x14
  0x0019b668  beq        #0x19b6b0
  0x0019b66c  add        fp, fp, #0x90
  0x0019b670  add        r3, sp, #0x10
  0x0019b674  ldm        fp, {r0, r1}
  0x0019b678  stm        r3, {r0, r1}
  0x0019b67c  add        r3, sp, #0x18
  0x0019b680  stm        r3, {r0, r1}
  0x0019b684  mov        r1, r3
  0x0019b688  add        r0, r5, #0x20
  0x0019b68c  bl         #0x168944
  0x0019b690  add        r3, r5, #0x24
  0x0019b694  cmp        r0, r3
  0x0019b698  beq        #0x19b6b0
  0x0019b69c  ldr        r3, [r0, #0x18]
  0x0019b6a0  cmn        r3, #1
  0x0019b6a4  ldrne      r2, [r5, #0x18]
  0x0019b6a8  addne      r3, r2, r3
  0x0019b6ac  ldrne      sb, [r3, #4]
  0x0019b6b0  ldr        r3, [pc, #0x214]
  0x0019b6b4  ldr        sl, [pc, #0x214]
  0x0019b6b8  str        sb, [r4, #0x80]
  0x0019b6bc  add        r3, pc, r3
  0x0019b6c0  ldr        r5, [r3]
  0x0019b6c4  add        sl, pc, sl
  0x0019b6c8  add        r1, sl, #0x78
  0x0019b6cc  add        r0, r5, #0x10
  0x0019b6d0  add        r5, r5, #0x14
  0x0019b6d4  bl         #0x19995c
  0x0019b6d8  cmp        r0, r5
  0x0019b6dc  mov        r6, r0
  0x0019b6e0  beq        #0x19b74c
  0x0019b6e4  add        r0, r0, #0x28
  0x0019b6e8  add        r1, sp, #8
  0x0019b6ec  add        r6, r6, #0x2c
  0x0019b6f0  bl         #0x1968fc
  0x0019b6f4  cmp        r0, r6
  0x0019b6f8  mov        r5, r0
  0x0019b6fc  beq        #0x19b74c
  0x0019b700  cmn        r0, #0x14
  0x0019b704  beq        #0x19b74c
  0x0019b708  add        sl, sl, #0x98
  0x0019b70c  add        r3, sp, #0x10
  0x0019b710  ldm        sl, {r0, r1}
  0x0019b714  stm        r3, {r0, r1}
  0x0019b718  add        r3, sp, #0x18
  0x0019b71c  stm        r3, {r0, r1}
  0x0019b720  mov        r1, r3
  0x0019b724  add        r0, r5, #0x20
  0x0019b728  bl         #0x168944
  0x0019b72c  add        r3, r5, #0x24
  0x0019b730  cmp        r0, r3
  0x0019b734  beq        #0x19b74c
  0x0019b738  ldr        r3, [r0, #0x18]
  0x0019b73c  cmn        r3, #1
  0x0019b740  ldrne      r2, [r5, #0x18]
  0x0019b744  addne      r3, r2, r3
  0x0019b748  ldrne      r8, [r3, #4]
  0x0019b74c  ldr        r3, [pc, #0x180]
  0x0019b750  ldr        sb, [pc, #0x180]
  0x0019b754  str        r8, [r4, #0x84]
  0x0019b758  add        r3, pc, r3
  0x0019b75c  ldr        r5, [r3]
  0x0019b760  add        sb, pc, sb
  0x0019b764  add        r1, sb, #0x78
  0x0019b768  add        r0, r5, #0x10
  0x0019b76c  add        r5, r5, #0x14
  0x0019b770  bl         #0x19995c
  0x0019b774  cmp        r0, r5
  0x0019b778  mov        r6, r0
  0x0019b77c  beq        #0x19b7e8
  0x0019b780  add        r0, r0, #0x28
  0x0019b784  add        r1, sp, #8
  0x0019b788  add        r6, r6, #0x2c
  0x0019b78c  bl         #0x1968fc
  0x0019b790  cmp        r0, r6
  0x0019b794  mov        r5, r0
  0x0019b798  beq        #0x19b7e8
  0x0019b79c  cmn        r0, #0x14
  0x0019b7a0  beq        #0x19b7e8
  0x0019b7a4  add        sb, sb, #0xa0
  0x0019b7a8  add        r3, sp, #0x10
  0x0019b7ac  ldm        sb, {r0, r1}
  0x0019b7b0  stm        r3, {r0, r1}
  0x0019b7b4  add        r3, sp, #0x18
  0x0019b7b8  stm        r3, {r0, r1}
  0x0019b7bc  mov        r1, r3
  0x0019b7c0  add        r0, r5, #0x20
  0x0019b7c4  bl         #0x168944
  0x0019b7c8  add        r3, r5, #0x24
  0x0019b7cc  cmp        r0, r3
  0x0019b7d0  beq        #0x19b7e8
  0x0019b7d4  ldr        r3, [r0, #0x18]
  0x0019b7d8  cmn        r3, #1
  0x0019b7dc  ldrne      r2, [r5, #0x18]
  0x0019b7e0  addne      r3, r2, r3
  0x0019b7e4  ldrbne     r7, [r3, #4]
  0x0019b7e8  ldr        r0, [sp, #8]
  0x0019b7ec  mov        r2, #1
  0x0019b7f0  ldr        r3, [pc, #0xe4]
  0x0019b7f4  strb       r7, [r4, #0x88]
  0x0019b7f8  sub        r0, r0, #0xc
  0x0019b7fc  strb       r2, [r4, #0x89]
  0x0019b800  add        r3, pc, r3
  0x0019b804  cmp        r0, r3
  0x0019b808  bne        #0x19b8a4
  0x0019b80c  add        sp, sp, #0x24
  0x0019b810  pop        {r4, r5, r6, r7, r8, sb, sl, fp, pc}
  0x0019b814  ldr        r3, [r4, #4]
  0x0019b818  ldr        r0, [r3, #4]
  0x0019b81c  ldr        r3, [r0]
  0x0019b820  ldr        r3, [r3, #0x114]
  0x0019b824  blx        r3
  0x0019b828  cmp        r0, #0
  0x0019b82c  beq        #0x19b844
  0x0019b830  ldr        r1, [pc, #0xa8]
  0x0019b834  add        r0, sp, #8
  0x0019b838  add        r1, pc, r1
  0x0019b83c  bl         #0x1969d0
  0x0019b840  b          #0x19b4d8
  0x0019b844  ldr        r3, [r4, #4]
  0x0019b848  ldr        r0, [r3, #4]
  0x0019b84c  ldr        r3, [r0]
  0x0019b850  ldr        r3, [r3, #0xf8]
  0x0019b854  blx        r3
  0x0019b858  cmp        r0, #0
  0x0019b85c  beq        #0x19b874
  0x0019b860  ldr        r1, [pc, #0x7c]
  0x0019b864  add        r0, sp, #8
  0x0019b868  add        r1, pc, r1
  0x0019b86c  bl         #0x1969d0
  0x0019b870  b          #0x19b4d8
  0x0019b874  ldr        r3, [r4, #4]
  0x0019b878  ldr        r0, [r3, #4]
  0x0019b87c  ldr        r3, [r0]
  0x0019b880  ldr        r3, [r3, #0xf4]
  0x0019b884  blx        r3
