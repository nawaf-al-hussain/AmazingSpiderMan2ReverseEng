; ARM function @ 0x19a7bc ? references 14 state-name strings, e.g. ['CullFace', 'Level 0', 'Min Filter', 'SampleAlphaToCoverageEnable', 'allocated but host content is lost', 'ble', 'conversion to luminance from float format not implemented yet', 'eters']

  0x0019a7bc  push       {r4, r5, r6, r7, r8, sb, sl, fp, lr}
  0x0019a7c0  mov        ip, r0
  0x0019a7c4  sub        sp, sp, #0x11c
  0x0019a7c8  mov        r8, r2
  0x0019a7cc  add        r0, sp, #0x38
  0x0019a7d0  mov        r5, r3
  0x0019a7d4  str        r1, [sp, #0x10]
  0x0019a7d8  mov        r1, ip
  0x0019a7dc  bl         #0x83af10
  0x0019a7e0  ldr        r4, [sp, #0x38]
  0x0019a7e4  cmp        r4, #0
  0x0019a7e8  beq        #0x19a80c
  0x0019a7ec  add        r3, r4, #4
  0x0019a7f0  dmb        sy
  0x0019a7f4  ldrex      r1, [r3]
  0x0019a7f8  add        r1, r1, #1
  0x0019a7fc  strex      r2, r1, [r3]
  0x0019a800  cmp        r2, #0
  0x0019a804  bne        #0x19a7f4
  0x0019a808  dmb        sy
  0x0019a80c  ldr        r2, [pc, #0x700]
  0x0019a810  add        r3, sp, #0x58
  0x0019a814  mov        r1, #0x18
  0x0019a818  mov        r0, r3
  0x0019a81c  str        r3, [sp, #0x20]
  0x0019a820  eor        r8, r8, #1
  0x0019a824  add        r2, pc, r2
  0x0019a828  add        fp, sp, #0x50
  0x0019a82c  str        r2, [sp, #0x24]
  0x0019a830  bl         #0x189b84
  0x0019a834  ldr        r3, [pc, #0x6dc]
  0x0019a838  ldr        r1, [pc, #0x6dc]
  0x0019a83c  ldr        r2, [sp, #0x24]
  0x0019a840  add        r3, pc, r3
  0x0019a844  ldr        r0, [sp, #0x10]
  0x0019a848  add        r1, pc, r1
  0x0019a84c  add        r3, r3, #0xc
  0x0019a850  add        r2, r2, #0xc
  0x0019a854  add        r1, r1, #0x74
  0x0019a858  str        r2, [sp, #0x2c]
  0x0019a85c  str        r3, [sp, #0x4c]
  0x0019a860  bl         #0x19a4f4
  0x0019a864  ldr        r2, [pc, #0x6b4]
  0x0019a868  eor        r1, r5, #1
  0x0019a86c  ldr        r3, [pc, #0x6b0]
  0x0019a870  and        sl, r8, r1
  0x0019a874  mov        r7, r0
  0x0019a878  and        r8, r5, r8
  0x0019a87c  add        r2, pc, r2
  0x0019a880  add        r3, pc, r3
  0x0019a884  add        r2, r2, #0x74
  0x0019a888  add        r3, r3, #0x74
  0x0019a88c  str        r2, [sp, #0x28]
  0x0019a890  str        r3, [sp, #0x1c]
  0x0019a894  ldr        r3, [r4]
  0x0019a898  mov        r0, r4
  0x0019a89c  ldr        r3, [r3, #0xc]
  0x0019a8a0  blx        r3
  0x0019a8a4  cmp        r0, #0
  0x0019a8a8  beq        #0x19ad18
  0x0019a8ac  ldr        r3, [r4]
  0x0019a8b0  mov        r0, r4
  0x0019a8b4  ldr        r3, [r3, #0x14]
  0x0019a8b8  blx        r3
  0x0019a8bc  cmp        r0, #1
  0x0019a8c0  mov        r6, r0
  0x0019a8c4  beq        #0x19a9ac
  0x0019a8c8  cmp        r0, #2
  0x0019a8cc  bne        #0x19a894
  0x0019a8d0  ldr        r3, [r4]
  0x0019a8d4  mov        r0, r4
  0x0019a8d8  ldr        r3, [r3, #0x3c]
  0x0019a8dc  blx        r3
  0x0019a8e0  ldr        r1, [pc, #0x640]
  0x0019a8e4  add        r1, pc, r1
  0x0019a8e8  bl         #0xa5aec
  0x0019a8ec  subs       r5, r0, #0
  0x0019a8f0  bne        #0x19a894
  0x0019a8f4  ldr        r1, [pc, #0x630]
  0x0019a8f8  add        r0, sp, #0x4c
  0x0019a8fc  add        r1, pc, r1
  0x0019a900  bl         #0x1969d0
  0x0019a904  cmp        sl, #0
  0x0019a908  beq        #0x19a894
  0x0019a90c  add        r6, sp, #0x64
  0x0019a910  mov        r0, fp
  0x0019a914  mov        r1, r6
  0x0019a918  bl         #0x164740
  0x0019a91c  ldr        r3, [r7]
  0x0019a920  ldr        r2, [r3, #-4]
  0x0019a924  sub        r0, r3, #0xc
  0x0019a928  cmp        r2, #0
  0x0019a92c  ldr        r2, [sp, #0x50]
  0x0019a930  strlt      r5, [r3, #-4]
  0x0019a934  ldr        r1, [r2, #-4]
  0x0019a938  cmp        r1, #0
  0x0019a93c  movlt      r1, #0
  0x0019a940  strlt      r1, [r2, #-4]
  0x0019a944  ldr        r1, [pc, #0x5e4]
  0x0019a948  str        r2, [r7]
  0x0019a94c  str        r3, [sp, #0x50]
  0x0019a950  add        r1, pc, r1
  0x0019a954  cmp        r0, r1
  0x0019a958  bne        #0x19af04
  0x0019a95c  ldr        r3, [pc, #0x5d0]
  0x0019a960  add        r0, sp, #0x88
  0x0019a964  add        r3, pc, r3
  0x0019a968  add        r1, r3, #0xc
  0x0019a96c  ldr        r2, [r3]
  0x0019a970  bl         #0x166c38
  0x0019a974  ldr        r3, [sp, #0x84]
  0x0019a978  mov        r0, r6
  0x0019a97c  ldr        r1, [sp, #0x88]
  0x0019a980  mov        r2, #0
  0x0019a984  ands       r3, r3, #3
  0x0019a988  ldrne      r3, [r1, #-0xc]
  0x0019a98c  bl         #0x199a08
  0x0019a990  ldr        r1, [pc, #0x5a0]
  0x0019a994  ldr        r0, [sp, #0x10]
  0x0019a998  add        r1, pc, r1
  0x0019a99c  add        r1, r1, #0x74
  0x0019a9a0  bl         #0x19a4f4
  0x0019a9a4  mov        r7, r0
  0x0019a9a8  b          #0x19a894
  0x0019a9ac  ldr        r0, [pc, #0x588]
  0x0019a9b0  add        r0, pc, r0
  0x0019a9b4  mov        r1, r0
  0x0019a9b8  bl         #0x17d674
  0x0019a9bc  ldr        r3, [r4]
  0x0019a9c0  str        r0, [sp, #0x40]
  0x0019a9c4  mov        r0, r4
  0x0019a9c8  ldr        r3, [r3, #0x3c]
  0x0019a9cc  blx        r3
  0x0019a9d0  cmp        r8, #0
  0x0019a9d4  mov        sb, r0
  0x0019a9d8  bne        #0x19ace0
  0x0019a9dc  ldr        r1, [pc, #0x55c]
  0x0019a9e0  mov        r0, sb
  0x0019a9e4  add        r1, pc, r1
  0x0019a9e8  bl         #0xa5aec
  0x0019a9ec  cmp        r0, #0
  0x0019a9f0  beq        #0x19abdc
  0x0019a9f4  cmp        sb, #0
  0x0019a9f8  beq        #0x19abb0
  0x0019a9fc  ldr        r1, [pc, #0x540]
  0x0019aa00  mov        r0, sb
  0x0019aa04  add        r1, pc, r1
  0x0019aa08  bl         #0xa5aec
  0x0019aa0c  cmp        r0, #0
  0x0019aa10  beq        #0x19abb0
  0x0019aa14  add        r5, sp, #0x48
  0x0019aa18  mov        r2, fp
  0x0019aa1c  mov        r1, sb
  0x0019aa20  mov        r0, r5
  0x0019aa24  bl         #0x149cb4
  0x0019aa28  mov        r0, r5
  0x0019aa2c  bl         #0x8d46b8
  0x0019aa30  ldr        r3, [r4]
  0x0019aa34  mov        r0, r4
  0x0019aa38  ldr        r1, [pc, #0x508]
  0x0019aa3c  ldr        r3, [r3, #0x24]
  0x0019aa40  add        r1, pc, r1
  0x0019aa44  blx        r3
  0x0019aa48  mov        r6, r0
  0x0019aa4c  bl         #0xa5a98
  0x0019aa50  subs       r5, r0, #0
  0x0019aa54  beq        #0x19aaf0
  0x0019aa58  ldr        r3, [sp, #0x40]
  0x0019aa5c  movw       r1, #0xfffc
  0x0019aa60  movt       r1, #0x3fff
  0x0019aa64  ldr        r2, [r3, #-0xc]
  0x0019aa68  rsb        r1, r2, r1
  0x0019aa6c  cmp        r5, r1
  0x0019aa70  bhi        #0x19aef8
  0x0019aa74  ldr        r1, [r3, #-8]
  0x0019aa78  add        sb, r5, r2
  0x0019aa7c  cmp        sb, r1
  0x0019aa80  bhi        #0x19aa90
  0x0019aa84  ldr        r1, [r3, #-4]
  0x0019aa88  cmp        r1, #0
  0x0019aa8c  ble        #0x19aab8
  0x0019aa90  cmp        r6, r3
  0x0019aa94  blo        #0x19aaa4
  0x0019aa98  add        r2, r3, r2
  0x0019aa9c  cmp        r6, r2
  0x0019aaa0  bls        #0x19aeb8
  0x0019aaa4  add        r0, sp, #0x40
  0x0019aaa8  mov        r1, sb
  0x0019aaac  bl         #0x1615dc
  0x0019aab0  ldr        r3, [sp, #0x40]
  0x0019aab4  ldr        r2, [r3, #-0xc]
  0x0019aab8  cmp        r5, #1
  0x0019aabc  add        r0, r3, r2
  0x0019aac0  bne        #0x19adf4
  0x0019aac4  ldrb       r1, [r6]
  0x0019aac8  strb       r1, [r3, r2]
  0x0019aacc  ldr        r3, [sp, #0x40]
  0x0019aad0  ldr        r2, [pc, #0x474]
  0x0019aad4  sub        r1, r3, #0xc
  0x0019aad8  add        r2, pc, r2
  0x0019aadc  cmp        r1, r2
  0x0019aae0  movne      r2, #0
  0x0019aae4  strne      sb, [r3, #-0xc]
  0x0019aae8  strne      r2, [r3, #-4]
  0x0019aaec  strbne     r2, [r3, sb]
  0x0019aaf0  ldr        r3, [r4]
  0x0019aaf4  mov        r0, r4
  0x0019aaf8  ldr        r1, [pc, #0x450]
  0x0019aafc  ldr        r3, [r3, #0x24]
  0x0019ab00  add        r1, pc, r1
  0x0019ab04  blx        r3
  0x0019ab08  add        r2, sp, #0x34
  0x0019ab0c  mov        r1, r0
  0x0019ab10  mov        r0, fp
  0x0019ab14  bl         #0x149cb4
  0x0019ab18  ldr        r1, [sp, #0x40]
  0x0019ab1c  add        r0, sp, #0x60
  0x0019ab20  ldr        r2, [r1, #-0xc]
  0x0019ab24  bl         #0x11187dc
  0x0019ab28  ldr        r1, [pc, #0x424]
  0x0019ab2c  mov        r2, #1
  0x0019ab30  mov        r5, r0
  0x0019ab34  add        r1, pc, r1
  0x0019ab38  bl         #0x11187dc
  0x0019ab3c  ldr        r1, [sp, #0x48]
  0x0019ab40  mov        r0, r5
  0x0019ab44  ldr        r2, [r1, #-0xc]
  0x0019ab48  bl         #0x11187dc
  0x0019ab4c  ldr        r1, [pc, #0x404]
  0x0019ab50  mov        r2, #1
  0x0019ab54  mov        r5, r0
  0x0019ab58  add        r1, pc, r1
  0x0019ab5c  bl         #0x11187dc
  0x0019ab60  ldr        r1, [sp, #0x50]
  0x0019ab64  mov        r0, r5
  0x0019ab68  ldr        r2, [r1, #-0xc]
  0x0019ab6c  bl         #0x11187dc
  0x0019ab70  ldr        r1, [pc, #0x3e4]
  0x0019ab74  mov        r2, #2
  0x0019ab78  add        r1, pc, r1
  0x0019ab7c  bl         #0x11187dc
  0x0019ab80  ldr        r0, [sp, #0x50]
  0x0019ab84  ldr        r3, [pc, #0x3d4]
  0x0019ab88  sub        r0, r0, #0xc
  0x0019ab8c  add        r3, pc, r3
  0x0019ab90  cmp        r0, r3
  0x0019ab94  bne        #0x19aee8
  0x0019ab98  ldr        r0, [sp, #0x48]
  0x0019ab9c  ldr        r3, [pc, #0x3c0]
  0x0019aba0  sub        r0, r0, #0xc
  0x0019aba4  add        r3, pc, r3
  0x0019aba8  cmp        r0, r3
  0x0019abac  bne        #0x19aef0
  0x0019abb0  ldr        r3, [sp, #0x40]
  0x0019abb4  ldr        r2, [r3, #-0xc]
  0x0019abb8  cmp        r2, #0
