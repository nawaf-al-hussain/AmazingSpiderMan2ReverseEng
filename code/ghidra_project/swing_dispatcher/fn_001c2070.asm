; ARM function @ 0x1c2070 ? references 11 state-name strings, e.g. ['<??\x7f???\x80d??\x7f\x01', '\\??\x7f??\x02\x80???\x7f???\x80\x0c??\x7f??\x01\x80p??\x7f??\x01\x80\x0c??\x7f??\x01\x80l??\x7f??\x02\x80???\x7f??\x01\x80x??\x7f??\x02\x80\x18??\x7f??\x01\x80\x88??\x7f??\x02\x80\x0c??\x7f??\x01\x80???\x7f??\x02\x800??\x7f??\x01\x80', '??\x01\x80\x1c??\x7f\x90??\x7fT??\x7f?\x08?\x80t??\x7f??\x01\x80\x84??\x7f?\x08?\x80???\x7f??\x01\x80 ??\x7f?\xa0\x02\x80@??\x7f???\x80|??\x7f???\x80???\x7f???\x80???\x7f???\x80???\x7f???\x80\x10??\x7f?\x08?\x80\x8c??\x7f??\x01\x80\x0c??\x7f4??\x7f4??\x7f?\x08?\x80???\x7f???\x80???\x7f???\x80???\x7f?\x08?\x80\xa0??\x7f??\x01\x80???\x7f?\x08?\x80???\x7f??\x01\x80???\x7f?\x08?\x80', '?\xad\n\x80X??\x7f\x01', '???\x80\x0c??\x7f??\x01\x80L??\x7f???\x80???\x7f?\x08?\x804??\x7f\x01', '???\x80\x84??\x7f??\xa0\x80\x9c??\x7f', '???\x80\x84??\x7f\x01', '???\x80???\x7f???\x80\x14??\x7f???\x80,??\x7f??\x01\x80d??\x7f??\x02\x80???\x7f???\x80\x08??\x7f???\x80\x14??\x7f???\x7f4??\x7f']

  0x001c2070  push       {r4, r5, r6, r7, r8, sb, sl, fp, lr}
  0x001c2074  sub        sp, sp, #0x8c
  0x001c2078  add        r5, sp, #0x38
  0x001c207c  mov        r8, r0
  0x001c2080  ldr        ip, [pc, ip]
  0x001c2084  mov        r6, r2
  0x001c2088  ldr        r3, [ip]
  0x001c208c  mov        r2, r5
  0x001c2090  add        r0, sp, #0x20
  0x001c2094  str        ip, [sp, #8]
  0x001c2098  str        r3, [sp, #0x84]
  0x001c209c  bl         #0x149cb4
  0x001c20a0  ldr        r0, [sp, #0x20]
  0x001c20a4  sub        r0, r0, #0xc
  0x001c20a8  bl         #0x1a2110
  0x001c20ac  mov        r3, r0
  0x001c20b0  ldr        r0, [r0, #-0xc]
  0x001c20b4  movw       r1, #0xfffc
  0x001c20b8  str        r3, [sp, #0x38]
  0x001c20bc  movt       r1, #0x3fff
  0x001c20c0  rsb        r1, r0, r1
  0x001c20c4  cmp        r1, #6
  0x001c20c8  bls        #0x1c2710
  0x001c20cc  ldr        r2, [r3, #-8]
  0x001c20d0  add        r4, r0, #7
  0x001c20d4  cmp        r4, r2
  0x001c20d8  bls        #0x1c246c
  0x001c20dc  ldr        r2, [pc, #0x65c]
  0x001c20e0  add        r2, pc, r2
  0x001c20e4  cmp        r3, r2
  0x001c20e8  bls        #0x1c2594
  0x001c20ec  mov        r0, r5
  0x001c20f0  mov        r1, r4
  0x001c20f4  bl         #0x1615dc
  0x001c20f8  ldr        r3, [sp, #0x38]
  0x001c20fc  ldr        r2, [pc, #0x640]
  0x001c2100  ldr        r0, [r3, #-0xc]
  0x001c2104  add        r2, pc, r2
  0x001c2108  ldr        r1, [r2]
  0x001c210c  add        ip, r3, r0
  0x001c2110  ldr        lr, [pc, #0x630]
  0x001c2114  str        r1, [r3, r0]
  0x001c2118  ldrh       r1, [r2, #4]
  0x001c211c  add        lr, pc, lr
  0x001c2120  ldrb       r3, [r2, #6]
  0x001c2124  strh       r1, [ip, #4]
  0x001c2128  strb       r3, [ip, #6]
  0x001c212c  mov        r3, lr
  0x001c2130  ldr        r1, [sp, #0x38]
  0x001c2134  sub        r2, r1, #0xc
  0x001c2138  cmp        r2, lr
  0x001c213c  movne      r3, #0
  0x001c2140  strne      r4, [r1, #-0xc]
  0x001c2144  strne      r3, [r1, #-4]
  0x001c2148  strbne     r3, [r1, r4]
  0x001c214c  add        r4, sp, #0x44
  0x001c2150  ldr        r3, [pc, #0x5f4]
  0x001c2154  mov        r0, r4
  0x001c2158  ldrne      r1, [sp, #0x38]
  0x001c215c  add        r3, pc, r3
  0x001c2160  ldr        r2, [r3, r6, lsl #2]
  0x001c2164  bl         #0xa5a50
  0x001c2168  ldr        r0, [sp, #0x38]
  0x001c216c  ldr        r3, [pc, #0x5dc]
  0x001c2170  sub        r0, r0, #0xc
  0x001c2174  add        r3, pc, r3
  0x001c2178  cmp        r0, r3
  0x001c217c  bne        #0x1c2708
  0x001c2180  add        r0, sp, #0x30
  0x001c2184  mov        r1, r4
  0x001c2188  mov        r2, #0
  0x001c218c  mov        r3, #1
  0x001c2190  bl         #0x4d8698
  0x001c2194  ldr        r0, [sp, #0x30]
  0x001c2198  cmp        r0, #0
  0x001c219c  beq        #0x1c24a0
  0x001c21a0  add        r3, sp, #0x28
  0x001c21a4  str        r3, [sp, #0x10]
  0x001c21a8  bl         #0x4d2888
  0x001c21ac  mov        sb, r0
  0x001c21b0  ldr        r0, [sp, #0x30]
  0x001c21b4  bl         #0x4d2888
  0x001c21b8  mov        r6, r0
  0x001c21bc  mov        r0, #0x74
  0x001c21c0  bl         #0x1a63ac
  0x001c21c4  add        ip, r8, #0x18
  0x001c21c8  add        sl, r0, #4
  0x001c21cc  mov        r2, sb
  0x001c21d0  mvn        r1, #0
  0x001c21d4  str        ip, [sp, #0x14]
  0x001c21d8  mov        r4, r0
  0x001c21dc  bl         #0x1a8554
  0x001c21e0  mov        r2, r6
  0x001c21e4  mov        r1, sl
  0x001c21e8  ldr        r0, [sp, #0x30]
  0x001c21ec  add        r6, r4, r6
  0x001c21f0  bl         #0x4d3ef4
  0x001c21f4  mov        r3, #0
  0x001c21f8  mov        r1, sl
  0x001c21fc  strb       r3, [r6, #4]
  0x001c2200  add        r2, sp, #0x28
  0x001c2204  mov        r0, r5
  0x001c2208  bl         #0x149cb4
  0x001c220c  ldr        r0, [sp, #0x14]
  0x001c2210  mov        r1, r5
  0x001c2214  bl         #0x1bbedc
  0x001c2218  ldr        r3, [pc, #0x534]
  0x001c221c  mov        r6, r0
  0x001c2220  ldr        r0, [sp, #0x38]
  0x001c2224  add        r3, pc, r3
  0x001c2228  sub        r0, r0, #0xc
  0x001c222c  cmp        r0, r3
  0x001c2230  bne        #0x1c2724
  0x001c2234  add        r3, r8, #0x1c
  0x001c2238  cmp        r6, r3
  0x001c223c  str        r3, [sp, #0xc]
  0x001c2240  beq        #0x1c229c
  0x001c2244  ldr        sb, [r6, #0x14]
  0x001c2248  cmp        sb, #0
  0x001c224c  beq        #0x1c2260
  0x001c2250  mov        r0, sb
  0x001c2254  bl         #0x1bb9cc
  0x001c2258  mov        r0, sb
  0x001c225c  bl         #0x1a6d2c
  0x001c2260  mov        r0, r6
  0x001c2264  ldr        r1, [sp, #0xc]
  0x001c2268  bl         #0x10e47fc
  0x001c226c  ldr        r3, [pc, #0x4e4]
  0x001c2270  mov        r6, r0
  0x001c2274  ldr        r0, [r0, #0x10]
  0x001c2278  add        r3, pc, r3
  0x001c227c  sub        r0, r0, #0xc
  0x001c2280  cmp        r0, r3
  0x001c2284  bne        #0x1c2734
  0x001c2288  mov        r0, r6
  0x001c228c  bl         #0x1a6d2c
  0x001c2290  ldr        r3, [r8, #0x2c]
  0x001c2294  sub        r3, r3, #1
  0x001c2298  str        r3, [r8, #0x2c]
  0x001c229c  ldr        r0, [sp, #0x30]
  0x001c22a0  bl         #0x4d2888
  0x001c22a4  mov        r6, r0
  0x001c22a8  ldr        r0, [sp, #0x30]
  0x001c22ac  bl         #0x4d2888
  0x001c22b0  ldr        r3, [r4, #0x48]
  0x001c22b4  cmp        r3, #0
  0x001c22b8  ble        #0x1c2650
  0x001c22bc  ldr        r3, [r4, #0x44]
  0x001c22c0  cmp        r3, #0
  0x001c22c4  movgt      sb, #0
  0x001c22c8  ble        #0x1c22ec
  0x001c22cc  ldr        r7, [r4, #0x54]
  0x001c22d0  ldr        r0, [sp, #0x30]
  0x001c22d4  bl         #0x4d2888
  0x001c22d8  str        r0, [r7, sb, lsl #2]
  0x001c22dc  add        sb, sb, #1
  0x001c22e0  ldr        r3, [r4, #0x44]
  0x001c22e4  cmp        r3, sb
  0x001c22e8  bgt        #0x1c22cc
  0x001c22ec  mov        r2, r6
  0x001c22f0  ldr        r0, [sp, #0x30]
  0x001c22f4  ldr        r1, [r4, #0x58]
  0x001c22f8  bl         #0x4d3ef4
  0x001c22fc  ldr        r3, [r4, #0x44]
  0x001c2300  cmp        r3, #0
  0x001c2304  movgt      fp, #0
  0x001c2308  addgt      sb, r4, #0x5c
  0x001c230c  movgt      r6, fp
  0x001c2310  ble        #0x1c237c
  0x001c2314  ldr        r0, [sp, #0x30]
  0x001c2318  bl         #0x4d2888
  0x001c231c  ldr        r1, [r4, #0x4c]
  0x001c2320  add        r7, r0, #1
  0x001c2324  mov        r2, r7
  0x001c2328  ldr        r0, [sp, #0x30]
  0x001c232c  add        r1, r1, r6
  0x001c2330  bl         #0x4d3ef4
  0x001c2334  ldr        r2, [r4, #0x50]
  0x001c2338  mov        r0, sb
  0x001c233c  ldr        r3, [r4, #0x54]
  0x001c2340  mov        r1, r5
  0x001c2344  str        r6, [r2, fp, lsl #2]
  0x001c2348  ldr        r3, [r3, fp, lsl #2]
  0x001c234c  ldr        r2, [r4, #0x58]
  0x001c2350  add        r3, r2, r3
  0x001c2354  str        r3, [sp, #0x38]
  0x001c2358  bl         #0x1c1a3c
  0x001c235c  ldr        r3, [r0]
  0x001c2360  cmp        r3, #0
  0x001c2364  beq        #0x1c2484
  0x001c2368  ldr        r3, [r4, #0x44]
  0x001c236c  add        fp, fp, #1
  0x001c2370  add        r6, r6, r7
  0x001c2374  cmp        r3, fp
  0x001c2378  bgt        #0x1c2314
  0x001c237c  ldr        r3, [r4, #0x48]
  0x001c2380  mov        r1, sl
  0x001c2384  add        r0, sp, #0x28
  0x001c2388  add        r2, sp, #0x1c
  0x001c238c  add        r3, r3, #1
  0x001c2390  str        r3, [r4, #0x48]
  0x001c2394  bl         #0x149cb4
  0x001c2398  ldr        fp, [r8, #0x20]
  0x001c239c  cmp        fp, #0
  0x001c23a0  ldreq      r6, [sp, #0xc]
  0x001c23a4  beq        #0x1c24d0
  0x001c23a8  ldr        sl, [sp, #0x28]
  0x001c23ac  ldr        r6, [sp, #0xc]
  0x001c23b0  ldr        sb, [sl, #-0xc]
  0x001c23b4  ldr        r0, [fp, #0x10]
  0x001c23b8  mov        r1, sl
  0x001c23bc  ldr        r7, [r0, #-0xc]
  0x001c23c0  cmp        sb, r7
  0x001c23c4  movlo      r2, sb
  0x001c23c8  movhs      r2, r7
  0x001c23cc  bl         #0xa5bc4
  0x001c23d0  cmp        r0, #0
  0x001c23d4  rsbeq      r0, sb, r7
  0x001c23d8  cmp        r0, #0
  0x001c23dc  movge      r6, fp
  0x001c23e0  ldrlt      fp, [fp, #0xc]
  0x001c23e4  ldrge      fp, [fp, #8]
  0x001c23e8  cmp        fp, #0
  0x001c23ec  bne        #0x1c23b4
  0x001c23f0  ldr        ip, [sp, #0xc]
  0x001c23f4  cmp        ip, r6
  0x001c23f8  beq        #0x1c24d0
  0x001c23fc  add        r0, sp, #0x28
  0x001c2400  add        r1, r6, #0x10
  0x001c2404  bl         #0x1601c4
  0x001c2408  cmp        r0, #0
  0x001c240c  blt        #0x1c24d0
  0x001c2410  ldr        r3, [pc, #0x344]
  0x001c2414  sub        r0, sl, #0xc
  0x001c2418  str        r4, [r6, #0x14]
  0x001c241c  add        r3, pc, r3
  0x001c2420  cmp        r0, r3
  0x001c2424  bne        #0x1c271c
  0x001c2428  ldr        r0, [sp, #0x34]
  0x001c242c  cmp        r0, #0
  0x001c2430  beq        #0x1c2438
  0x001c2434  bl         #0x153938
  0x001c2438  ldr        r0, [sp, #0x20]
  0x001c243c  ldr        r3, [pc, #0x31c]
  0x001c2440  sub        r0, r0, #0xc
  0x001c2444  add        r3, pc, r3
  0x001c2448  cmp        r0, r3
  0x001c244c  bne        #0x1c24c8
  0x001c2450  ldr        ip, [sp, #8]
  0x001c2454  ldr        r2, [sp, #0x84]
  0x001c2458  ldr        r3, [ip]
  0x001c245c  cmp        r2, r3
  0x001c2460  bne        #0x1c2704
  0x001c2464  add        sp, sp, #0x8c
  0x001c2468  pop        {r4, r5, r6, r7, r8, sb, sl, fp, pc}
  0x001c246c  ldr        r2, [r3, #-4]
