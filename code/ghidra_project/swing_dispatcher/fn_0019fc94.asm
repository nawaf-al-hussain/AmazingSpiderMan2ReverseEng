; ARM function @ 0x19fc94 ? references 21 state-name strings, e.g. ['', '.png', 'ERIC', 'HW_VertexBufferThreshold', 'Map', 'Policy', 'TR_BC_Pos', '_env_spec_no_shadowmap.bdae']

  0x0019fc94  push       {r4, r5, r6, r7, r8, sb, sl, fp, lr}
  0x0019fc98  sub        sp, sp, #0x19c
  0x0019fc9c  add        ip, sp, #0xc4
  0x0019fca0  mov        sb, r0
  0x0019fca4  mov        r2, #0
  0x0019fca8  mov        r0, ip
  0x0019fcac  str        ip, [sp, #0x34]
  0x0019fcb0  bl         #0x7ffed8
  0x0019fcb4  add        r0, sp, #0xc4
  0x0019fcb8  bl         #0x7eda04
  0x0019fcbc  mov        r1, #0
  0x0019fcc0  add        ip, sb, #0x14
  0x0019fcc4  mov        r3, r1
  0x0019fcc8  mov        r2, r1
  0x0019fccc  str        r1, [sp]
  0x0019fcd0  add        r0, sp, #0xc4
  0x0019fcd4  str        r1, [sp, #4]
  0x0019fcd8  str        r1, [sp, #8]
  0x0019fcdc  str        r1, [sp, #0xc]
  0x0019fce0  str        r1, [sp, #0x10]
  0x0019fce4  str        r1, [sp, #0x14]
  0x0019fce8  str        r1, [sp, #0x18]
  0x0019fcec  str        r1, [sp, #0x1c]
  0x0019fcf0  str        r1, [sp, #0x20]
  0x0019fcf4  ldr        r1, [pc, #0x81c]
  0x0019fcf8  str        ip, [sp, #0x7c]
  0x0019fcfc  add        r1, pc, r1
  0x0019fd00  bl         #0x7ee688
  0x0019fd04  add        r0, sp, #0xc4
  0x0019fd08  bl         #0x7eb550
  0x0019fd0c  ldr        r3, [sb, #0x1c]
  0x0019fd10  ldr        ip, [sp, #0x7c]
  0x0019fd14  cmp        r3, ip
  0x0019fd18  beq        #0x1a03a0
  0x0019fd1c  ldr        ip, [pc, #0x7f8]
  0x0019fd20  add        r7, sp, #0xc0
  0x0019fd24  ldr        r2, [pc, #0x7f4]
  0x0019fd28  add        r8, sp, #0xe4
  0x0019fd2c  add        sl, sp, #0xb8
  0x0019fd30  str        r3, [sp, #0x6c]
  0x0019fd34  add        ip, pc, ip
  0x0019fd38  str        sb, [sp, #0x44]
  0x0019fd3c  str        ip, [sp, #0x68]
  0x0019fd40  add        r2, pc, r2
  0x0019fd44  ldr        ip, [pc, #0x7d8]
  0x0019fd48  add        r3, r2, #0x74
  0x0019fd4c  str        r3, [sp, #0x8c]
  0x0019fd50  add        ip, pc, ip
  0x0019fd54  str        ip, [sp, #0x48]
  0x0019fd58  add        ip, sp, #0xe0
  0x0019fd5c  str        ip, [sp, #0x30]
  0x0019fd60  ldr        ip, [pc, #0x7c0]
  0x0019fd64  add        ip, pc, ip
  0x0019fd68  str        ip, [sp, #0x88]
  0x0019fd6c  ldr        ip, [sp, #0x68]
  0x0019fd70  add        ip, ip, #4
  0x0019fd74  str        ip, [sp, #0x70]
  0x0019fd78  ldr        ip, [sp, #0x48]
  0x0019fd7c  add        ip, ip, #4
  0x0019fd80  str        ip, [sp, #0x74]
  0x0019fd84  add        ip, sp, #0xbc
  0x0019fd88  str        ip, [sp, #0x60]
  0x0019fd8c  add        ip, sp, #0xd8
  0x0019fd90  str        ip, [sp, #0x80]
  0x0019fd94  add        ip, sp, #0x98
  0x0019fd98  str        ip, [sp, #0x84]
  0x0019fd9c  mov        r1, #0x18
  0x0019fda0  add        r0, sp, #0xd8
  0x0019fda4  bl         #0x1100f58
  0x0019fda8  ldr        ip, [sp, #0x6c]
  0x0019fdac  add        r0, sp, #0xe0
  0x0019fdb0  ldr        r1, [ip, #0x10]
  0x0019fdb4  add        r4, ip, #0x10
  0x0019fdb8  bl         #0x111afb0
  0x0019fdbc  add        r0, sp, #0x98
  0x0019fdc0  mov        r1, r8
  0x0019fdc4  bl         #0x10ff654
  0x0019fdc8  mov        r2, sl
  0x0019fdcc  ldr        r1, [sp, #0x88]
  0x0019fdd0  mov        r0, r7
  0x0019fdd4  bl         #0x111ea50
  0x0019fdd8  mov        r0, r8
  0x0019fddc  mov        r1, r7
  0x0019fde0  bl         #0x10ffae4
  0x0019fde4  ldr        r0, [sp, #0xc0]
  0x0019fde8  add        r1, sp, #0xbc
  0x0019fdec  ldr        ip, [sp, #0x6c]
  0x0019fdf0  sub        r0, r0, #0xc
  0x0019fdf4  add        ip, ip, #0x14
  0x0019fdf8  str        ip, [sp, #0x64]
  0x0019fdfc  bl         #0x111ce38
  0x0019fe00  mov        r0, r4
  0x0019fe04  ldr        r1, [sp, #0x8c]
  0x0019fe08  bl         #0x1601c4
  0x0019fe0c  cmp        r0, #0
  0x0019fe10  streq      r0, [sp, #0x78]
  0x0019fe14  beq        #0x19fe70
  0x0019fe18  ldr        r1, [sp, #0x98]
  0x0019fe1c  mov        r3, #0
  0x0019fe20  str        r3, [sp, #4]
  0x0019fe24  mov        r2, r3
  0x0019fe28  str        r3, [sp, #8]
  0x0019fe2c  add        r0, sp, #0xc4
  0x0019fe30  str        r1, [sp]
  0x0019fe34  mov        ip, #1
  0x0019fe38  str        r3, [sp, #0xc]
  0x0019fe3c  str        r3, [sp, #0x10]
  0x0019fe40  str        r3, [sp, #0x14]
  0x0019fe44  str        r3, [sp, #0x18]
  0x0019fe48  str        r3, [sp, #0x1c]
  0x0019fe4c  str        r3, [sp, #0x20]
  0x0019fe50  ldr        r1, [pc, #0x6d4]
  0x0019fe54  ldr        r3, [pc, #0x6d4]
  0x0019fe58  str        ip, [sp, #0x78]
  0x0019fe5c  add        r1, pc, r1
  0x0019fe60  add        r3, pc, r3
  0x0019fe64  bl         #0x7ee688
  0x0019fe68  add        r0, sp, #0xc4
  0x0019fe6c  bl         #0x7eb550
  0x0019fe70  ldr        ip, [sp, #0x6c]
  0x0019fe74  ldr        r5, [ip, #0x2c]
  0x0019fe78  add        ip, ip, #0x24
  0x0019fe7c  str        ip, [sp, #0x4c]
  0x0019fe80  cmp        r5, ip
  0x0019fe84  beq        #0x1a02a4
  0x0019fe88  add        ip, sp, #0xa0
  0x0019fe8c  ldr        r2, [pc, #0x6a0]
  0x0019fe90  ldr        r3, [pc, #0x6a0]
  0x0019fe94  add        r6, sp, #0x108
  0x0019fe98  str        ip, [sp, #0x54]
  0x0019fe9c  add        ip, sp, #0xa8
  0x0019fea0  ldr        r4, [pc, #0x694]
  0x0019fea4  add        r2, pc, r2
  0x0019fea8  str        ip, [sp, #0x38]
  0x0019feac  add        ip, sp, #0xb4
  0x0019feb0  add        r3, pc, r3
  0x0019feb4  str        ip, [sp, #0x3c]
  0x0019feb8  add        ip, sp, #0xb0
  0x0019febc  add        r2, r2, #4
  0x0019fec0  add        r3, r3, #0xc
  0x0019fec4  str        ip, [sp, #0x58]
  0x0019fec8  add        ip, sp, #0x90
  0x0019fecc  ldr        r4, [pc, r4]
  0x0019fed0  str        r2, [sp, #0x5c]
  0x0019fed4  str        r3, [sp, #0x40]
  0x0019fed8  str        ip, [sp, #0x50]
  0x0019fedc  b          #0x1a0174
  0x0019fee0  ldr        ip, [sp, #0x5c]
  0x0019fee4  cmp        sb, ip
  0x0019fee8  addne      sb, sb, #0x18
  0x0019feec  beq        #0x1a0210
  0x0019fef0  ldr        r1, [sb]
  0x0019fef4  add        r0, sp, #0xe0
  0x0019fef8  bl         #0x111afb0
  0x0019fefc  add        r0, sp, #0xa0
  0x0019ff00  mov        r1, r8
  0x0019ff04  bl         #0x10ff654
  0x0019ff08  ldr        r1, [pc, #0x630]
  0x0019ff0c  mov        r2, sl
  0x0019ff10  mov        r0, r7
  0x0019ff14  add        r1, pc, r1
  0x0019ff18  bl         #0x111ea50
  0x0019ff1c  ldr        r1, [sp, #0xc0]
  0x0019ff20  mov        r0, r6
  0x0019ff24  ldr        r2, [r1, #-0xc]
  0x0019ff28  bl         #0x111d508
  0x0019ff2c  ldr        r3, [sp, #0x104]
  0x0019ff30  mov        r0, r8
  0x0019ff34  ldr        r1, [sp, #0x108]
  0x0019ff38  mov        r2, #0
  0x0019ff3c  ands       r3, r3, #3
  0x0019ff40  ldrne      r3, [r1, #-0xc]
  0x0019ff44  bl         #0x10ff82c
  0x0019ff48  ldr        r3, [sp, #0xc0]
  0x0019ff4c  sub        r0, r3, #0xc
  0x0019ff50  cmp        r0, r4
  0x0019ff54  bne        #0x1a03c8
  0x0019ff58  ldr        r0, [r5, #0x18]
  0x0019ff5c  add        r2, sp, #0xb4
  0x0019ff60  ldr        ip, [sp, #0x40]
  0x0019ff64  add        r1, sp, #0xa8
  0x0019ff68  cmn        r0, #1
  0x0019ff6c  str        ip, [sp, #0xa8]
  0x0019ff70  str        ip, [sp, #0xb4]
  0x0019ff74  ldrne      ip, [sp, #0x6c]
  0x0019ff78  ldrne      r3, [ip, #0x18]
  0x0019ff7c  ldrsbne    r0, [r3, r0]
  0x0019ff80  bl         #0x197278
  0x0019ff84  ldr        r1, [sp, #0xa8]
  0x0019ff88  add        r0, sp, #0xe0
  0x0019ff8c  bl         #0x111afb0
  0x0019ff90  add        r0, sp, #0xb0
  0x0019ff94  mov        r1, r8
  0x0019ff98  bl         #0x10ff654
  0x0019ff9c  ldr        r1, [pc, #0x5a0]
  0x0019ffa0  mov        r2, sl
  0x0019ffa4  mov        r0, r7
  0x0019ffa8  add        r1, pc, r1
  0x0019ffac  bl         #0x111ea50
  0x0019ffb0  ldr        r1, [sp, #0xc0]
  0x0019ffb4  mov        r0, r6
  0x0019ffb8  ldr        r2, [r1, #-0xc]
  0x0019ffbc  bl         #0x111d508
  0x0019ffc0  ldr        r3, [sp, #0x104]
  0x0019ffc4  mov        r0, r8
  0x0019ffc8  ldr        r1, [sp, #0x108]
  0x0019ffcc  mov        r2, #0
  0x0019ffd0  ands       r3, r3, #3
  0x0019ffd4  ldrne      r3, [r1, #-0xc]
  0x0019ffd8  bl         #0x10ff82c
  0x0019ffdc  ldr        r3, [sp, #0xc0]
  0x0019ffe0  sub        r0, r3, #0xc
  0x0019ffe4  cmp        r0, r4
  0x0019ffe8  bne        #0x1a046c
  0x0019ffec  ldr        ip, [sp, #0x44]
  0x0019fff0  add        r1, sp, #0xa8
  0x0019fff4  add        r2, sp, #0xb4
  0x0019fff8  ldr        r3, [ip]
  0x0019fffc  mov        r0, ip
  0x001a0000  ldr        r3, [r3, #0xc]
  0x001a0004  blx        r3
  0x001a0008  mov        r1, r0
  0x001a000c  ldr        r3, [r5, #0x18]
  0x001a0010  ldr        ip, [r1]
  0x001a0014  mov        r0, sl
  0x001a0018  ldr        r2, [sp, #0x64]
  0x001a001c  ldr        ip, [ip, #0x10]
  0x001a0020  blx        ip
  0x001a0024  ldr        r1, [sp, #0xb8]
  0x001a0028  add        r0, sp, #0xe0
  0x001a002c  bl         #0x111afb0
  0x001a0030  add        r0, sp, #0xbc
  0x001a0034  mov        r1, r8
  0x001a0038  bl         #0x10ff654
  0x001a003c  ldr        r1, [pc, #0x504]
  0x001a0040  add        r2, sp, #0x90
  0x001a0044  mov        r0, r7
  0x001a0048  add        r1, pc, r1
  0x001a004c  bl         #0x111ea50
  0x001a0050  ldr        r1, [sp, #0xc0]
  0x001a0054  mov        r0, r6
  0x001a0058  ldr        r2, [r1, #-0xc]
  0x001a005c  bl         #0x111d508
  0x001a0060  ldr        r3, [sp, #0x104]
  0x001a0064  mov        r0, r8
  0x001a0068  ldr        r1, [sp, #0x108]
  0x001a006c  mov        r2, #0
  0x001a0070  ands       r3, r3, #3
  0x001a0074  ldrne      r3, [r1, #-0xc]
  0x001a0078  bl         #0x10ff82c
  0x001a007c  ldr        r3, [sp, #0xc0]
  0x001a0080  sub        r0, r3, #0xc
  0x001a0084  cmp        r0, r4
  0x001a0088  bne        #0x1a0438
  0x001a008c  mov        r3, #0
  0x001a0090  ldr        ip, [pc, #0x4b4]
