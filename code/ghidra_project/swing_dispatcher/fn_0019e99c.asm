; ARM function @ 0x19e99c ? references 11 state-name strings, e.g. ['', 'Rbt.CatapultBack', 'Rbt.Counter', 'Rbt.Pull', 'TargetMinor29_%d', '_%d', 'ck', 'd_tv']

  0x0019e99c  push       {r4, r5, r6, r7, r8, sb, sl, fp, lr}
  0x0019e9a0  add        ip, r0, #0x14
  0x0019e9a4  ldr        r5, [pc, #0x84c]
  0x0019e9a8  sub        sp, sp, #0x104
  0x0019e9ac  mov        r4, #0
  0x0019e9b0  add        r3, r0, #0x2c
  0x0019e9b4  ldr        r6, [pc, #0x840]
  0x0019e9b8  add        r5, pc, r5
  0x0019e9bc  ldr        lr, [pc, #0x83c]
  0x0019e9c0  add        r5, r5, #0x540
  0x0019e9c4  str        ip, [sp, #0x44]
  0x0019e9c8  ldr        r6, [pc, r6]
  0x0019e9cc  str        r4, [r0, #4]
  0x0019e9d0  ldr        ip, [r6]
  0x0019e9d4  add        lr, pc, lr
  0x0019e9d8  str        r5, [r0]
  0x0019e9dc  mov        r5, r2
  0x0019e9e0  add        r2, r0, #0x10
  0x0019e9e4  add        lr, lr, #0xc
  0x0019e9e8  str        r2, [sp, #0x54]
  0x0019e9ec  ldr        r2, [sp, #0x44]
  0x0019e9f0  str        r6, [sp, #0x58]
  0x0019e9f4  mov        r6, r1
  0x0019e9f8  str        lr, [r0, #0x40]
  0x0019e9fc  str        r4, [r0, #8]
  0x0019ea00  str        r4, [r0, #0xc]
  0x0019ea04  str        r4, [r0, #0x14]
  0x0019ea08  str        r4, [r0, #0x18]
  0x0019ea0c  str        r4, [r0, #0x24]
  0x0019ea10  str        r4, [r0, #0x2c]
  0x0019ea14  str        r4, [r0, #0x30]
  0x0019ea18  str        r4, [r0, #0x3c]
  0x0019ea1c  str        r2, [r0, #0x1c]
  0x0019ea20  str        r2, [r0, #0x20]
  0x0019ea24  str        r3, [r0, #0x34]
  0x0019ea28  str        r3, [r0, #0x38]
  0x0019ea2c  str        r0, [sp, #0x18]
  0x0019ea30  str        ip, [sp, #0xfc]
  0x0019ea34  bl         #0x180a78
  0x0019ea38  ldr        r6, [r6]
  0x0019ea3c  cmp        r6, r4
  0x0019ea40  str        r6, [sp, #0x40]
  0x0019ea44  beq        #0x19f170
  0x0019ea48  add        r6, r6, #4
  0x0019ea4c  dmb        sy
  0x0019ea50  ldrex      r3, [r6]
  0x0019ea54  add        r3, r3, #1
  0x0019ea58  strex      ip, r3, [r6]
  0x0019ea5c  cmp        ip, #0
  0x0019ea60  bne        #0x19ea50
  0x0019ea64  dmb        sy
  0x0019ea68  ldr        ip, [sp, #0x18]
  0x0019ea6c  ldr        r0, [sp, #0x54]
  0x0019ea70  ldr        r1, [ip, #0x18]
  0x0019ea74  bl         #0x1988b0
  0x0019ea78  ldr        r0, [sp, #0x18]
  0x0019ea7c  ldr        ip, [sp, #0x44]
  0x0019ea80  str        r4, [r0, #0x18]
  0x0019ea84  str        ip, [r0, #0x1c]
  0x0019ea88  str        ip, [r0, #0x20]
  0x0019ea8c  str        r4, [r0, #0x24]
  0x0019ea90  dmb        sy
  0x0019ea94  ldrex      r1, [r6]
  0x0019ea98  add        r1, r1, #1
  0x0019ea9c  strex      r2, r1, [r6]
  0x0019eaa0  cmp        r2, #0
  0x0019eaa4  bne        #0x19ea94
  0x0019eaa8  dmb        sy
  0x0019eaac  add        ip, sp, #0xa4
  0x0019eab0  str        ip, [sp, #0x34]
  0x0019eab4  and        r2, r5, #1
  0x0019eab8  ldr        ip, [sp, #0x40]
  0x0019eabc  ubfx       r3, r5, #1, #1
  0x0019eac0  str        r4, [sp, #0xa4]
  0x0019eac4  str        r4, [sp, #0xa8]
  0x0019eac8  str        ip, [sp, #0x90]
  0x0019eacc  ldr        ip, [sp, #0x34]
  0x0019ead0  str        r4, [sp, #0xb4]
  0x0019ead4  str        ip, [sp, #0xac]
  0x0019ead8  str        ip, [sp, #0xb0]
  0x0019eadc  dmb        sy
  0x0019eae0  ldrex      r0, [r6]
  0x0019eae4  add        r0, r0, #1
  0x0019eae8  strex      r1, r0, [r6]
  0x0019eaec  cmp        r1, #0
  0x0019eaf0  bne        #0x19eae0
  0x0019eaf4  dmb        sy
  0x0019eaf8  add        r6, sp, #0xa0
  0x0019eafc  add        sl, sp, #0x90
  0x0019eb00  mov        r0, sl
  0x0019eb04  mov        r1, r6
  0x0019eb08  str        r6, [sp, #0x48]
  0x0019eb0c  bl         #0x19a7bc
  0x0019eb10  ldr        r0, [sp, #0x90]
  0x0019eb14  cmp        r0, #0
  0x0019eb18  beq        #0x19eb20
  0x0019eb1c  bl         #0x1449ec
  0x0019eb20  ldr        r3, [sp, #0xac]
  0x0019eb24  ldr        ip, [sp, #0x34]
  0x0019eb28  cmp        r3, ip
  0x0019eb2c  beq        #0x19f0ac
  0x0019eb30  ldr        r6, [pc, #0x6cc]
  0x0019eb34  add        fp, sp, #0xe8
  0x0019eb38  ldr        ip, [sp, #0x18]
  0x0019eb3c  str        r3, [sp, #0x14]
  0x0019eb40  add        r6, pc, r6
  0x0019eb44  ldr        r2, [pc, #0x6bc]
  0x0019eb48  str        r6, [sp, #0x4c]
  0x0019eb4c  add        ip, ip, #0x28
  0x0019eb50  ldr        r6, [pc, #0x6b4]
  0x0019eb54  str        ip, [sp, #0x38]
  0x0019eb58  add        ip, sp, #0x80
  0x0019eb5c  str        ip, [sp, #0x2c]
  0x0019eb60  add        r2, pc, r2
  0x0019eb64  add        r6, pc, r6
  0x0019eb68  add        r3, r2, #0x74
  0x0019eb6c  str        r6, [sp, #0x1c]
  0x0019eb70  ldr        ip, [sp, #0x1c]
  0x0019eb74  ldr        r6, [sp, #0x4c]
  0x0019eb78  str        r3, [sp, #0x5c]
  0x0019eb7c  add        ip, ip, #1
  0x0019eb80  str        ip, [sp, #0x20]
  0x0019eb84  add        r6, r6, #1
  0x0019eb88  ldr        ip, [sp, #0x14]
  0x0019eb8c  str        r6, [sp, #0x50]
  0x0019eb90  ldr        r6, [sp, #0x18]
  0x0019eb94  add        ip, ip, #0x10
  0x0019eb98  str        ip, [sp, #0x30]
  0x0019eb9c  ldr        r7, [r6, #0x18]
  0x0019eba0  cmp        r7, #0
  0x0019eba4  beq        #0x19f118
  0x0019eba8  ldr        ip, [sp, #0x14]
  0x0019ebac  ldr        r5, [sp, #0x44]
  0x0019ebb0  ldr        r6, [ip, #0x10]
  0x0019ebb4  ldr        r4, [r6, #-0xc]
  0x0019ebb8  ldr        r0, [r7, #0x10]
  0x0019ebbc  mov        r1, r6
  0x0019ebc0  ldr        r8, [r0, #-0xc]
  0x0019ebc4  cmp        r4, r8
  0x0019ebc8  movlo      r2, r4
  0x0019ebcc  movhs      r2, r8
  0x0019ebd0  bl         #0xa5bc4
  0x0019ebd4  cmp        r0, #0
  0x0019ebd8  rsbeq      r0, r4, r8
  0x0019ebdc  cmp        r0, #0
  0x0019ebe0  movge      r5, r7
  0x0019ebe4  ldrlt      r7, [r7, #0xc]
  0x0019ebe8  ldrge      r7, [r7, #8]
  0x0019ebec  cmp        r7, #0
  0x0019ebf0  bne        #0x19ebb8
  0x0019ebf4  ldr        r6, [sp, #0x44]
  0x0019ebf8  cmp        r6, r5
  0x0019ebfc  beq        #0x19f11c
  0x0019ec00  ldr        r0, [sp, #0x30]
  0x0019ec04  add        r1, r5, #0x10
  0x0019ec08  bl         #0x1601c4
  0x0019ec0c  cmp        r0, #0
  0x0019ec10  blt        #0x19f11c
  0x0019ec14  ldr        ip, [sp, #0x4c]
  0x0019ec18  mov        r4, #0
  0x0019ec1c  ldr        r6, [sp, #0x50]
  0x0019ec20  mov        r1, sl
  0x0019ec24  mov        r0, fp
  0x0019ec28  add        r5, r5, #0x14
  0x0019ec2c  str        ip, [sp, #0x90]
  0x0019ec30  str        r6, [sp, #0x94]
  0x0019ec34  str        r5, [sp, #0x24]
  0x0019ec38  str        r4, [sp, #0x80]
  0x0019ec3c  str        r4, [sp, #0x84]
  0x0019ec40  str        r4, [sp, #0x88]
  0x0019ec44  bl         #0x1749ec
  0x0019ec48  ldr        ip, [sp, #0x14]
  0x0019ec4c  mov        r2, fp
  0x0019ec50  mov        r3, #1
  0x0019ec54  add        r0, sp, #0x80
  0x0019ec58  add        r1, ip, #0x14
  0x0019ec5c  bl         #0x19bcc0
  0x0019ec60  mov        r0, fp
  0x0019ec64  bl         #0x15ac5c
  0x0019ec68  ldr        r6, [sp, #0x80]
  0x0019ec6c  ldr        r8, [sp, #0x84]
  0x0019ec70  str        r4, [sp, #0x90]
  0x0019ec74  str        r4, [sp, #0x94]
  0x0019ec78  cmp        r6, r8
  0x0019ec7c  str        r4, [sp, #0x98]
  0x0019ec80  beq        #0x19eccc
  0x0019ec84  ldr        ip, [pc, #0x584]
  0x0019ec88  ldr        sb, [pc, #0x584]
  0x0019ec8c  add        ip, pc, ip
  0x0019ec90  str        ip, [sp, #0x10]
  0x0019ec94  add        sb, pc, sb
  0x0019ec98  ldr        ip, [pc, #0x578]
  0x0019ec9c  add        ip, pc, ip
  0x0019eca0  str        ip, [sp, #0x28]
  0x0019eca4  add        ip, sb, #6
  0x0019eca8  str        ip, [sp, #0x3c]
  0x0019ecac  mov        r5, r6
  0x0019ecb0  add        r6, r6, #4
  0x0019ecb4  ldr        r3, [r5]
  0x0019ecb8  ldr        r3, [r3, #-0xc]
  0x0019ecbc  cmp        r3, #0
  0x0019ecc0  bne        #0x19ed14
  0x0019ecc4  cmp        r8, r6
  0x0019ecc8  bne        #0x19ecac
  0x0019eccc  mov        r0, sl
  0x0019ecd0  bl         #0x15abfc
  0x0019ecd4  add        r0, sp, #0x80
  0x0019ecd8  bl         #0x15abfc
  0x0019ecdc  ldr        r1, [sp, #0x30]
  0x0019ece0  ldr        r0, [sp, #0x38]
  0x0019ece4  bl         #0x19b1f4
  0x0019ece8  ldr        r6, [sp, #0x14]
  0x0019ecec  add        r1, r6, #0x18
  0x0019ecf0  bl         #0x19af88
  0x0019ecf4  ldr        r0, [sp, #0x14]
  0x0019ecf8  bl         #0x10e45b0
  0x0019ecfc  ldr        ip, [sp, #0x34]
  0x0019ed00  cmp        r0, ip
  0x0019ed04  beq        #0x19f0ac
  0x0019ed08  str        r0, [sp, #0x14]
  0x0019ed0c  mov        ip, r0
  0x0019ed10  b          #0x19eb90
  0x0019ed14  ldr        r2, [sp, #0x90]
  0x0019ed18  ldr        r7, [sp, #0x94]
  0x0019ed1c  rsb        r3, r2, r7
  0x0019ed20  lsrs       r3, r3, #2
  0x0019ed24  bne        #0x19ef70
  0x0019ed28  ldr        ip, [sp, #0x1c]
  0x0019ed2c  add        r7, sp, #0xb8
  0x0019ed30  add        r4, sp, #0x78
  0x0019ed34  mov        r0, r7
  0x0019ed38  mov        r1, r4
  0x0019ed3c  str        ip, [sp, #0x78]
  0x0019ed40  ldr        ip, [sp, #0x20]
  0x0019ed44  str        ip, [sp, #0x7c]
  0x0019ed48  bl         #0x1749ec
  0x0019ed4c  ldr        r0, [sp, #0xc0]
  0x0019ed50  mov        r3, #0
  0x0019ed54  str        r3, [sp, #0xc8]
  0x0019ed58  cmp        r0, #8
  0x0019ed5c  str        r0, [sp, #0xd0]
  0x0019ed60  bhi        #0x19ef5c
  0x0019ed64  mov        r2, r0
  0x0019ed68  mov        r1, r7
  0x0019ed6c  add        r0, sp, #0xc8
  0x0019ed70  bl         #0xa5aa4
  0x0019ed74  ldr        r0, [sp, #0xd0]
  0x0019ed78  mov        r3, #0
  0x0019ed7c  str        r3, [sp, #0xd8]
  0x0019ed80  cmp        r0, #8
  0x0019ed84  str        r0, [sp, #0xe0]
  0x0019ed88  bhi        #0x19ef48
  0x0019ed8c  mov        r2, r0
  0x0019ed90  add        r1, sp, #0xc8
  0x0019ed94  add        r0, sp, #0xd8
  0x0019ed98  bl         #0xa5aa4
